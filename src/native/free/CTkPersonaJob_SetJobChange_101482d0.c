/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101482d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPersonaJob_SetJobChange_101482d0.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"
#include "CTkMenuMng_fn_101602f0_101602f0.h"

uint32_t CTkPersonaJob_SetJobChange(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = in_edi;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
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
    case 0x101482e2u: eax = (*out_eax); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101482e2;
    case 0x10148305u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10148305;
    case 0x10148317u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10148317;
    case 0x1014832fu: eax = (*out_eax); edx = (*out_edx); goto E_1014832f;
    case 0x1014833fu: eax = (*out_eax); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1014833f;
    case 0x10148362u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10148362;
    case 0x10148374u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10148374;
    case 0x1014838du: eax = (*out_eax); edx = (*out_edx); goto E_1014838d;
    case 0x10148391u: eax = (*out_eax); edx = (*out_edx); goto E_10148391;
    default: break;
    }

    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    if (arg_0x4 == 0u)
    {
        eax = arg_0x4;
        goto L_1014833f;
    }
    E_101482e2: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint8_t)(1u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0x12cu));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    t1 = CTkMenuMng_fn_101602f0(XI_CAST(struct CTkMenuMng *, 0x10621838u), (pnx_sp0_src - 0x1cu), xi_ld32(pnx_sp0 + (-24)), xi_ld32(pnx_sp0 + (-20)), xi_ld32(pnx_sp0 + (-16)), pnx_callee_st, &pnx_callee_top, 0x27fu, &reg_ecx, out_edx);
    eax = t1;
    E_10148305: ;
    t2 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t2));
    t3 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t3));
    CTkMenuCtrlData_RePosition(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), t3, t2, eax, reg_ebp, reg_ebx, reg_edi, t3, (*out_esi), reg_edi, (*out_esi), (pnx_sp0_src - 0x18u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    E_10148317: ;
    t4 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x34u)) | 2u;
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x34u), (uint32_t)(t4));
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x105783ecu)) + 8u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x105783ecu)) + 8u));
        edx = t4;
        goto L_10148391;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x105783ecu)) + 8u));
    edx = t4;
    E_1014832f: ;
    t5 = xi_ld32(XI_PTR(unsigned char *, eax + 0x34u)) & 0xfffffffeu;
    t6 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(XI_PTR(unsigned char *, eax + 0x34u), (uint32_t)(t5));
    *out_esi = t6;
    *out_edx = edx;
    return eax;
L_1014833f: ;
    E_1014833f: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x82u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0x30u));
    CTkMenuMng_fn_101602f0(XI_CAST(struct CTkMenuMng *, 0x10621838u), (pnx_sp0_src - 0x1cu), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), xi_ld32(pnx_sp0 + (-20)), xi_ld32(pnx_sp0 + (-16)), pnx_callee_st, &pnx_callee_top, 0x27fu, &reg_ecx, out_edx);
    E_10148362: ;
    t7 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t7));
    t8 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t8));
    CTkMenuCtrlData_RePosition(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), t8, t7, t8, reg_ebp, reg_ebx, reg_edi, t7, (*out_esi), reg_edi, (*out_esi), (pnx_sp0_src - 0x18u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    E_10148374: ;
    t9 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x34u)) & 0xfffffffdu;
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x34u), (uint32_t)(t9));
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x105783ecu)) + 8u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x105783ecu)) + 8u));
        edx = t9;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x105783ecu)) + 8u));
        edx = t9;
    E_1014838d: ;
        t10 = xi_ld32(XI_PTR(unsigned char *, eax + 0x34u));
        xi_st32(XI_PTR(unsigned char *, eax + 0x34u), (uint32_t)(t10 | 1u));
    }
L_10148391: ;
    E_10148391: ;
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edx = edx;
    return eax;
}
