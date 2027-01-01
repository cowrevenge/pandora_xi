/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102015d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndNetStat_fn_102015d0_102015d0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "YkNetData_Draw_10201340.h"
#include "YkWndNetStat_OnDrawPrimitive_10201180.h"

uint32_t YkWndNetStat_fn_102015d0(struct YkWndNetStat *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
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
    uint32_t reg_esi = in_esi;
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

    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
    *out_edx = in_edx;
    CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, t1), reg_edi, reg_esi, (pnx_sp0_src - 0x18u), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx);
    t2 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) == 0u)
    {
        edx = t2;
        goto L_1020161c;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    edx = t2;
    if (eax != 1u)
    {
        eax = eax - 1u;
        goto L_1020162e;
    }
    eax = eax - 1u;
    t3 = xi_ld32(pnx_sp0 + (-6));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t3));
    t4 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t4));
    *out_eax = eax;
    *out_edx = t4;
    { pnx_callee_eax = (*out_eax); t5 = (YkNetData_Draw(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u), t4, t3, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebp, reg_ebx, reg_esi, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t6 = (*out_edx);
    *out_edx = t6;
    return t5;
L_1020161c: ;
    t7 = xi_ld32(pnx_sp0 + (-6));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t7));
    t8 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t8));
    *out_eax = t7;
    *out_edx = edx;
    t9 = (YkWndNetStat_OnDrawPrimitive(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu), t8, t7, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
L_1020162e: ;
    *out_edx = edx;
    return eax;
}
