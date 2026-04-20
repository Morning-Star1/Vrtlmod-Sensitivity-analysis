"""
@file Vor1200_top_vrtlmod_td_module.py
@date Tue Apr 21 06:02:18 2026

@author vrtlmod::vapi::VapiTargetDictionaryPythonModule v0.10.1
@brief vrtlmod api target dictionary python module
@details automatically generated file
"""
class TD:
    """
    Trackable targets, use data_ as: <id>: (<name>, <nmb_bits>, <injectable>)
    """
    data_ = {
          0: ( "TOP__or1200_top__or1200_cpu__or1200_sprs.sr", 17, True )
        , 1: ( "TOP__or1200_top__or1200_cpu__or1200_sprs.__PVT__sr_reg", 17, True )
        , 2: ( "TOP__or1200_top__or1200_cpu__or1200_rf.__PVT__spr_du_cs", 1, True )
        , 3: ( "TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_trap", 1, True )
        , 4: ( "TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__ex_branch_op", 3, True )
        , 5: ( "TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__except_illegal", 1, True )
        , 6: ( "TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__id_branch_op", 3, True )
        , 7: ( "TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__sig_syscall", 1, True )
        , 8: ( "TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rfwb_op", 4, True )
        , 9: ( "TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__rf_addrw", 5, True )
        , 10: ( "TOP__or1200_top__or1200_cpu__or1200_ctrl.__PVT__alu_op", 5, True )
        , 11: ( "TOP__or1200_top__or1200_cpu.__PVT__except_align", 1, True )
        , 12: ( "TOP__or1200_top.iwb_stb_o", 1, True )
        , 13: ( "TOP__or1200_top.__PVT__dwb_biu__DOT__wb_ack_cnt", 1, True )
        , 14: ( "TOP__or1200_top.dwb_we_o", 1, True )
        , 15: ( "TOP__or1200_top.dwb_stb_o", 1, True )
        , 16: ( "TOP__or1200_top.__PVT__iwb_biu__DOT__biu_ack_cnt", 1, True )
        , 17: ( "TOP__or1200_top.dwb_cti_o", 3, True )
        , 18: ( "TOP__or1200_top.__PVT__iwb_biu__DOT__biu_stb_reg", 1, True )
        , 19: ( "TOP__or1200_top.iwb_cyc_o", 1, True )
        , 20: ( "TOP__or1200_top.iwb_cti_o", 3, True )
        , 21: ( "TOP__or1200_top.__PVT__dwb_biu__DOT__biu_ack_cnt", 1, True )
        , 22: ( "TOP__or1200_top.__PVT__dwb_biu__DOT__wb_fsm_state_cur", 2, True )
        , 23: ( "TOP__or1200_top.dwb_cyc_o", 1, True )
        , 24: ( "TOP__or1200_top.__PVT__dwb_biu__DOT__biu_stb_reg", 1, True )
        , 25: ( "TOP__or1200_top.__PVT__iwb_biu__DOT__wb_fsm_state_cur", 2, True )
        , 26: ( "TOP__or1200_top.__PVT__iwb_biu__DOT__wb_ack_cnt", 1, True )
        , 27: ( "TOP.iwb_stb_o", 1, True )
        , 28: ( "TOP.iwb_adr_o", 32, True )
        , 29: ( "TOP.dwb_we_o", 1, True )
        , 30: ( "TOP.dwb_cyc_o", 1, True )
        , 31: ( "TOP.iwb_cyc_o", 1, True )
        , 32: ( "TOP.iwb_cti_o", 3, True )
        , 33: ( "TOP.dwb_adr_o", 32, True )
        , 34: ( "TOP.dwb_stb_o", 1, True )
        , 35: ( "TOP.dwb_cti_o", 3, True )
    }

    def get_name_from_id(self, target_id):
        """
        Get the name of a passed target by ID
        """
        name, __, ___ = self.data_[target_id]
        return name

    def get_id_from_name(self, target_name):
        """
        Get the ID for the passed target by name
        """
        for id in self.data_:
            name, __, ___ = self.data_[id]
            if name == target_name: return id
        return None 

    def is_target_injectable(self, target):
        """
        Check whether the passed target (either and ID or a name) is injectable
        """
        if isinstance(target, str):
            target = self.get_id(target)

        _, __, injectable = self.data_[target]
        return injectable

    def get_target_ubit_map(self):
        """
        Return the target map as a map of single unique bits and their reference to
        their hosting target's (<id>, <name>, <bitoffset within target>)
        """
        ubit = 0
        ret = dict()
        for id in self.data_:
            name, bits, injectable = self.data_[id]
            for bit in range(bits):
                ret[ubit] = (id, name, bit)
                ubit += 1
        return ret

    def get_target_ubit_config(self, ubit, ubit_map=None):
        """
        Use python's wacky mutable default arguments to accel multiple ubit-wise map accesses
        """
        if ubit_map == None:
            ubit_map = self.get_target_ubit_map()
        return ubit_map[ubit]

    def get_target_id_map(self):
        """
        Return the target map as a list of dicts with <id>, <name>, <size>, <ubit_start>, and <ubit_end> keys
        """
        ubit_count = 0
        ret = []
        for id in self.data_:
            name, bits, injectable = self.data_[id]
            ret.append( { 'id': id, 'name': name, 'size': bits, 'ubit_start': ubit_count, 'ubit_end': ubit_count+bits-1 } )
            ubit_count += bits
        return ret

    def get_targets(self):
        """
        !!!DEPRECATED!!! use the TD.data_
        Get the TD's targets as a tuple of their names.
        """
        ret = ()
        for id in self.data_:
            name, __, ___ = self.data_[id]
            ret += (name,)
        return ret

    def get_target_map(self):
        """
        !!!DEPRECATED!!! use the TD.data_
        Get the TD as a map with name-keys and bits as value
        """
        ret = {}
        for id in self.data_:
            name, bits, ___ = self.data_[id]
            ret[name] = bits
        return ret
