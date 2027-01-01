/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015e7e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_SearchCurMCD_1015e7e0.h"
#include "CTkMenuMng_fn_10126510_10126510.h"
#include "CTkMenuMng_fn_10126550_10126550.h"

uint32_t CTkMenuMng_SearchCurMCD(unsigned char *self, uint32_t pnx_sp0_src)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edx = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_edx = 0u;
    uint32_t in_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;

    xi_st32(pnx_sp0 + (-4), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    reg_edx = in_edx;
    { pnx_callee_eax = reg_eax; t1 = (CTkMenuMng_fn_10126510(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), &pnx_callee_eax), pnx_callee_eax); }
    t2 = reg_edx;
    eax = t1;
    edx = t2;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(eax));
    if (eax == 0u)
    {
        loc_4 = eax;
        loc_8 = in_esi;
        goto L_1015e829;
    }
    loc_4 = eax;
    loc_8 = in_esi;
L_1015e7f1: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    reg_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    reg_ecx = (uint32_t)(uintptr_t)(self);
    t3 = CTkMenuMng_fn_10126550((uint32_t)(pnx_sp0_src + (uint32_t)(-4)), edx);
    t4 = reg_ecx;
    t5 = reg_edx;
    eax = t3;
    ecx = t4;
    edx = t5;
    t6 = xi_ld8(XI_PTR(unsigned char *, eax + 0x34u));
    if (!(t6 & 1u)) goto L_1015e80d;
    if (xi_ld8(XI_PTR(unsigned char *, eax + 0x98u)) == 0u) goto L_1015e821;
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 0x98u));
L_1015e80d: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax + 0x6eu)) != 0u) goto L_1015e821;
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 0x6eu));
    if (xi_ld8(XI_PTR(unsigned char *, eax + 0x70u)) != 0u) goto L_1015e821;
    t7 = xi_ld32(XI_PTR(unsigned char *, eax + 0x10u));
    if (t7 != 0xeu)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        goto L_1015e82b;
    }
L_1015e821: ;
    if (xi_ld32(pnx_sp0 + (-4)) != 0u)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        goto L_1015e7f1;
    }
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
L_1015e829: ;
    eax = 0u;
L_1015e82b: ;
    reg_esi = loc_8;
    return eax;
}
