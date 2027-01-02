/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102afcb0 */
#define XI_TYPED
#include "sqmdParseInt_102afcb0.h"
#include "sqmdParseFloat_102afce0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t sqmdParseInt(uintptr_t param_1, uintptr_t eax, uintptr_t ecx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_n22769 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_8;
    struct o_n22769 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = eax;
    uintptr_t reg_ecx = ecx;
    uintptr_t reg_edx = 0u;
    uint32_t in_edx = 0u;
    uint32_t v_eax;
    uintptr_t v_ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    l_4.f_0 = ecx;
    l_8.f_0 = (uintptr_t)(&l_4);
    reg_eax = (uintptr_t)(&l_4);
    reg_edx = in_edx;
    t1 = (uint32_t)(XI_AT(-12) sqmdParseFloat((uintptr_t)(&l_4), reg_eax, ecx, reg_edx, &pnx_callee_eax, &reg_ecx, &reg_edx));
    t2 = reg_ecx;
    t3 = reg_edx;
    v_eax = t1;
    v_ecx = t2;
    edx = t3;
    if (((uint8_t)v_eax) == 0u)
    {
        goto L_102afcd5;
    }
    xi_fpush(pnx_st, pnx_top, cow_bits2f((uint32_t)ecx));
    t4 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, &reg_edx));
    v_eax = t4;
    ((struct o_100013c0_t3 *)param_1)->f_0 = v_eax;
    return (v_eax & 0xffffff00u) | ((uint8_t)(v_eax | 0xffu));
L_102afcd5:;
    return v_eax & 0xffffff00u;
}

#undef free_ftol_10311c6c
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdParseInt(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) sqmdParseInt((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a4), (a5), (a6))))
