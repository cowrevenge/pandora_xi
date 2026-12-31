/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022aed0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YNCallBack_do_ctor_1022aed0.h"
#include "CTkSocial_fn_10153ff0_10153ff0.h"
#include "KaBuffEntry_ctor_10233250.h"
#include "KaBuffEntry_do_GetTableEntry_10233280.h"
#include "KaBuffEntry_dtor_10233240.h"
#include "TargetMenu_GetEntryOrEmpty_10154550.h"

void YNCallBack_do_ctor(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;

    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x28u;
uint32_t eax;
    uint32_t esi;
    uint32_t t1;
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
    case 0x1022aedcu: self = XI_CAST(unsigned char *, (*out_ecx)); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1022aedc;
    case 0x1022aee1u: self = XI_CAST(unsigned char *, (*out_ecx)); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1022aee1;
    case 0x1022aeebu: eax = (*out_eax); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1022aeeb;
    case 0x1022aef1u: eax = (*out_eax); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1022aef1;
    case 0x1022af2bu: eax = (*out_eax); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1022af2b;
    default: break;
    }
E_1022aed0:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    if ((int32_t)arg2 >= 0)
    {
E_1022aedc:
        if ((int32_t)arg2 < (int32_t)xi_ld32(self + (68)))
        {
E_1022aee1:
            if (arg2 * 8u + xi_ld32(self + (32)) != 0u)
            {
                eax = arg2 * 8u + xi_ld32(self + (32));
E_1022aeeb:
                if ((int32_t)xi_ld32(XI_PTR(unsigned char *, eax) + (0)) >= 0)
                {
                    esi = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
E_1022aef1:
                    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg3));
                    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg1));
                    *out_eax = arg1;
                    *out_edx = arg3;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
                    t1 = (KaBuffEntry_ctor((uint32_t)(pnx_sp0_src + (uint32_t)(-20)), arg1, arg3, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                    t2 = (*out_ecx);
                    t3 = (*out_edx);
                    xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
                    t4 = (CTkSocial_fn_10153ff0((pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                    t5 = (*out_edx);
                    *out_edx = t5;
                    t6 = TargetMenu_GetEntryOrEmpty(XI_CAST(unsigned char *, t4), xi_ld32(pnx_sp0 + (-28)), eax, t4, (*out_edx), (pnx_esp - 0x8u), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-28))), (uint32_t *)(uintptr_t)(out_edx));
                    t7 = (*out_edx);
                    xi_st32(pnx_sp0 + (-28), (uint32_t)(t6 + 1u));
                    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x12u));
                    *out_eax = t6 + 1u;
                    *out_edx = t7;
                    t8 = (KaBuffEntry_do_GetTableEntry(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-20))), t6 + 1u, 0x12u, 0u, 0u, 0u, 0u, (*out_edx), (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                    t9 = (*out_edx);
                    (KaBuffEntry_dtor(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                }
            }
        }
    }
E_1022af2b:
    *out_esi = in_esi;
    return;
}
