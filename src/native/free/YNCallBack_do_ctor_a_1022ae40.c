/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022ae40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YNCallBack_do_ctor_a_1022ae40.h"
#include "CTkSocial_fn_10153ff0_10153ff0.h"
#include "KaBuffEntry_ctor_10233250.h"
#include "KaBuffEntry_do_GetTableEntry_10233280.h"
#include "KaBuffEntry_dtor_10233240.h"
#include "KaListBox_get_entry_get_member_helper_102295d0.h"
#include "OnKeyDown_wraps_GetBitIndexForId_1022b010.h"
#include "TargetMenu_GetEntryOrEmpty_10154550.h"

void YNCallBack_do_ctor_a(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edi, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;

    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x2cu;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_18;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x1022ae4cu: self = XI_CAST(unsigned char *, (*out_ecx)); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1022ae4c;
    case 0x1022ae51u: self = XI_CAST(unsigned char *, (*out_ecx)); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1022ae51;
    case 0x1022ae5bu: eax = (*out_eax); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1022ae5b;
    case 0x1022ae61u: eax = (*out_eax); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1022ae61;
    case 0x1022ae6fu: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; goto E_1022ae6f;
    case 0x1022aea4u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1022aea4;
    case 0x1022aea8u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1022aea8;
    case 0x1022aeaau: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1022aeaa;
    case 0x1022aebdu: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1022aebd;
    default: break;
    }
E_1022ae40:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    if ((int32_t)arg2 < 0)
    {
        edi = in_edi;
        loc_18 = in_esi;
    }
    else
    {
E_1022ae4c:
        if ((int32_t)arg2 >= (int32_t)xi_ld32(self + (68)))
        {
            edi = in_edi;
            loc_18 = in_esi;
        }
        else
        {
E_1022ae51:
            if (arg2 * 8u + xi_ld32(self + (32)) == 0u)
            {
                edi = in_edi;
                loc_18 = in_esi;
            }
            else
            {
                eax = arg2 * 8u + xi_ld32(self + (32));
E_1022ae5b:
                if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u)
                {
                    edi = in_edi;
                    loc_18 = in_esi;
                }
                else
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
E_1022ae61:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
                    t1 = (KaListBox_get_entry_get_member_helper(XI_CAST(uint32_t *, eax), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                    if ((int16_t)t1 < 0)
                    {
                        edi = in_edi;
                        loc_18 = in_esi;
                    }
                    else
                    {
                        esi = (uint32_t)(int16_t)t1;
E_1022ae6f:
                        xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
                        xi_st32(pnx_sp0 + (-32), (uint32_t)(arg3));
                        xi_st32(pnx_sp0 + (-36), (uint32_t)(arg1));
                        *out_eax = arg1;
                        *out_edx = arg3;
                        pnx_esp = pnx_sp0_src - 0x1cu;
                        t2 = (KaBuffEntry_ctor((uint32_t)(pnx_sp0_src + (uint32_t)(-20)), arg1, arg3, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                        t3 = (*out_ecx);
                        t4 = (*out_edx);
                        xi_st32(pnx_sp0 + (-32), (uint32_t)(esi));
                        t5 = (CTkSocial_fn_10153ff0((pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                        t6 = (*out_edx);
                        *out_edx = t6;
                        t7 = TargetMenu_GetEntryOrEmpty(XI_CAST(unsigned char *, t5), xi_ld32(pnx_sp0 + (-32)), eax, t5, edx, (pnx_esp - 0x8u), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-32))), (uint32_t *)(uintptr_t)(out_edx));
                        t8 = (*out_ecx);
                        t9 = (*out_edx);
                        xi_st32(pnx_sp0 + (-32), (uint32_t)(esi));
                        *out_edx = t9;
                        t10 = OnKeyDown_wraps_GetBitIndexForId(XI_CAST(unsigned char *, t8), esi, eax, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
                        t11 = (*out_edx);
                        xi_st32(pnx_sp0 + (-32), (uint32_t)(t7));
                        if (t10 != 0u)
                        {
                            eax = t10;
                            edx = t11;
                            loc_20 = t7;
E_1022aea8:
                            xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
                            loc_24 = 0u;
                        }
                        else
                        {
                            eax = t10;
                            edx = t11;
                            loc_20 = t7;
E_1022aea4:
                            xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
                            loc_24 = 1u;
                        }
E_1022aeaa:
                        xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
                        xi_st32(pnx_sp0 + (-44), (uint32_t)(0x12u));
                        *out_eax = eax;
                        *out_edx = edx;
                        pnx_esp = pnx_sp0_src - 0x1cu;
                        t12 = (KaBuffEntry_do_GetTableEntry(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-20))), loc_20, 0x12u, 0u, loc_24, 0u, edi, edx, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                        t13 = (*out_edx);
                        (KaBuffEntry_dtor(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                        edi = xi_ld32(pnx_sp0 + (-28));
                        loc_18 = xi_ld32(pnx_sp0 + (-24));
                    }
                }
            }
        }
    }
E_1022aebd:
    *out_esi = loc_18;
    *out_edi = edi;
    return;
}
