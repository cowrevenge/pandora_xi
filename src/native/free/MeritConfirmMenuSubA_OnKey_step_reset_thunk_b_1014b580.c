/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014b580.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MeritConfirmMenuSubA_OnKey_step_reset_thunk_b_1014b580.h"
#include "CTkMenuResource_get_entry_101c8020.h"
#include "MeritConfirmMenuSubA_OnKey_step_reset_thunk_b_shared_step_10161250.h"
#include "MeritConfirmMenuSubA_OnKey_step_reset_thunk_b_shared_step_a_101612d0.h"
#include "XiStrSnprintfStr_10153180.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"

void MeritConfirmMenuSubA_OnKey_step_reset_thunk_b(uint32_t pnx_entry, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_ecx = in_ecx;
    uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x1014b58bu: eax = (*out_eax); in_edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1014b58b;
    case 0x1014b59fu: eax = (*out_eax); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1014b59f;
    case 0x1014b5bdu: eax = (*out_eax); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1014b5bd;
    case 0x1014b5fdu: eax = (*out_eax); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1014b5fd;
    default: break;
    }

    if ((XI_GLOBAL(uint8_t, 0x1057844cu)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1057844cu));
    E_1014b58b: ;
        *out_eax = eax;
        { pnx_callee_eax = (*out_eax); *out_edx = in_edx; t1 = (CTkMenuResource_get_entry((XI_GLOBAL(uint32_t, 0x10578428u)), arg1, reg_ebp, reg_ebx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x10u), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t2 = (*out_edx);
        if (t1 != 0u)
        {
            eax = t1;
            edx = t2;
    E_1014b59f: ;
            *out_eax = eax;
            *out_edx = edx;
            t3 = MeritConfirmMenuSubA_OnKey_step_reset_thunk_b_shared_step(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578428u))), reg_ebp, reg_ebx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x10u), arg1);
            t4 = (*out_edx);
            *out_edx = t4;
            t5 = MeritConfirmMenuSubA_OnKey_step_reset_thunk_b_shared_step_a(0u, arg1, (*out_eax), reg_ecx);
            t6 = (*out_edx);
            if (t5 != 0u)
            {
                eax = t5;
                edx = t6;
                edi = t3;
    E_1014b5bd: ;
                t7 = xi_ld16(XI_PTR(unsigned char *, eax)) >> 6u;
                *out_eax = eax;
                *out_edx = edx;
                { xi_st32(pnx_sp0 + (-16), (uint32_t)(edi)); t8 = XiStrSnprintfStr(0x74u, 1u, 0x105782e0u, 0x100u, 0xau, reg_ebp, reg_ebx, (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x28u), out_edx); }
                t9 = (*out_edx);
                menu_holdtime_fn_10210e30(XI_CAST(struct menu_holdtime *, (XI_GLOBAL(uint32_t, 0x10578438u))), 0u, 0u, 1u, 0u, 0x1014b610u, arg1, 0x105782e0u, 0u, 0u, 0u, reg_ebp, reg_ebx, (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x28u), &pnx_callee_eax, &pnx_callee_ebx, out_edx);
            }
        }
    }
    E_1014b5fd: ;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
