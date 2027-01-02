/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b4250 */
#define XI_TYPED
#include "sqshUtilMakeNormal_102b4250.h"
#include "SqVec_CrossProduct_102748b0.h"
#include "SqVec_Normalize_10274910.h"
#include "SqVec_Sub_102749e0.h"

/* not converted yet: sq_debug_printf */
#ifdef XI_JUDGE32
#include "sq_debug_printf_102858b0.h"
#ifdef XI_STACK
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t sq_debug_printf(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sq_debug_printf(sp, ...) (sq_debug_printf)(__VA_ARGS__)
#endif
void sqshUtilMakeNormal(void *self, uintptr_t arg4, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-24)))
#define l_c (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct x_YmMcb l_18;
    struct x_YmMcb l_c;
#endif
    double d7;
    uintptr_t eax;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t8;
    uintptr_t t9;
    l_1c.f_0 = in_ebx;
    l_20.f_0 = in_esi;
    l_24.f_0 = in_edi;
    if (arg1 == 0)
    {
        eax = in_eax;
        goto L_102b42b0;
    }
    if (arg2 == 0)
    {
        eax = arg2;
        goto L_102b42b0;
    }
    if (arg3 == 0)
    {
        eax = arg2;
        goto L_102b42b0;
    }
    if (arg4 == 0)
    {
        eax = arg2;
        goto L_102b42b0;
    }
    l_28.f_0 = arg3;
    l_2c.f_0 = arg2;
    l_30.f_0 = (uintptr_t)(&l_c);
    *out_eax = (uintptr_t)(&l_c);
    *out_edx = in_edx;
    t1 = (SqVec_Sub((struct o_10003890_v392 *)(&l_c), (struct o_10003890_v392 *)arg2, (struct o_10003890_v392 *)arg3), 0u);
    t2 = (*out_edx);
    l_34.f_0 = arg4;
    l_38.f_0 = arg3;
    l_3c.f_0 = (uintptr_t)(&l_18);
    *out_ecx = (uintptr_t)(&l_18);
    (SqVec_Sub((struct o_10003890_v392 *)(&l_18), (struct o_10003890_v392 *)arg3, (struct o_10003890_v392 *)arg4), 0u);
    t3 = (*out_ecx);
    l_40.f_0 = (uintptr_t)(&l_18);
    l_44.f_0 = (uintptr_t)(&l_c);
    l_48.f_0 = arg1;
    *out_eax = (uintptr_t)(&l_c);
    *out_ecx = t3;
    *out_edx = (uintptr_t)(&l_18);
    t4 = (SqVec_CrossProduct((struct o_10003890_v392 *)arg1, (struct o_10003890_v392 *)(&l_c), (struct o_10003890_v392 *)(&l_18), pnx_st, pnx_top, 0u, out_edx), 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    l_4c.f_0 = arg1;
    (SqVec_Normalize((struct o_10003890_v392 *)arg1, (*out_edx), pnx_st, pnx_top, 0u, out_ecx, out_edx), 0u);
    d7 = xi_fpop(pnx_st, pnx_top);
    return;
L_102b42b0:;
    l_28.f_0 = 0xa7u;
    l_2c.f_0 = (uintptr_t)(&g_103bfebc);
    l_30.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t8 = sq_debug_printf(-52, (uintptr_t)(&g_103b379c), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    l_34.f_0 = (uintptr_t)(&g_103bfeec);
    sq_debug_printf(-56, (uintptr_t)(&g_103bfeec), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bfeec));
    return;
}

#undef sq_debug_printf
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshUtilMakeNormal(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a10) sqshUtilMakeNormal((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
