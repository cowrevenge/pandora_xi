/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003adc0 */
#define XI_TYPED
#include "ParseZoneMeshData_step_FindInScope_1003adc0.h"
#include "CMoResource_FindInScope_10072430.h"
#include "TexMgr_GetField8_1003aab0.h"
#include "fn_10312980_10312980.h"

uintptr_t ParseZoneMeshData_step_FindInScope(void *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_8 (*(struct o_1003ad40_2 **)(uintptr_t)(xi_my + (8)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6146 l_18;
    uint32_t l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
    struct o_1003ad40_2 *arg_at_8;
    arg_at_8 = (struct o_1003ad40_2 *)arg2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    struct o_1003ad40_2 **t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    struct o_n21879 **t5;
    l_4.f_0 = in_ebx;
    l_8.f_0 = in_esi;
    l_c.f_0 = in_edi;
    l_10.f_0 = 0u;
    l_14 = 0x5du;
    l_18.f_0 = arg2;
    l_1c.f_0 = (uintptr_t)(&arg_at_8);
    t1 = ((struct o_1003ad40_2 **)CMoResource_FindInScope((uintptr_t *)(&arg_at_8), (struct o_10072430_1 *)arg2, 0x5du, 0u));
    if ((*t1) == 0)
    {
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)(*t1);
        eax = (uintptr_t)((struct o_1003ad40_2 *)eax)->f_0;
    }
    if (((struct o_1003ad40_v12 *)eax) == 0)
    {
        goto L_1003ae33;
    }
    esi = (uintptr_t)((struct o_1003ad40_v12 *)eax);
    ecx = arg1;
L_1003adf1:;
    l_10.f_0 = 8u;
    l_14 = (uint32_t)((uint32_t)arg1 + 8u);
    l_18.f_0 = (uintptr_t)(&((struct o_1003adc0_v12 *)esi)->p_48);
    *out_ecx = ecx;
    *out_edx = (uintptr_t)(&((struct o_1003adc0_v12 *)esi)->p_48);
    t2 = (uint32_t)fn_10312980((struct x_menu_conf1 *)(&((struct o_1003adc0_v12 *)esi)->p_48), (void *)(arg1 + 8), 8u, 0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (t2 != 0u)
    {
        ecx = t3;
        goto L_1003ae20;
    }
    edx = t4;
    {
        pnx_callee_eax = reg_eax;
        t5 = (TexMgr_GetField8((uintptr_t)self, &pnx_callee_eax), ((struct o_n21879 **)pnx_callee_eax));
    }
    if ((*t5) == 0)
    {
        ecx = (uintptr_t)(*t5);
        goto L_1003ae20;
    }
    eax = (uintptr_t)t5;
    ecx = (uintptr_t)(*t5);
L_1003ae11:;
    if (((struct o_1003ad40_v32 *)ecx)->f_8 == (uintptr_t)((struct o_1003adc0_v12 *)esi))
    {
        goto L_1003ae3b;
    }
    if (((struct o_1003ad40_v32 *)ecx)->f_38 != 0)
    {
        eax = (uintptr_t)(&((struct o_1003ad40_v32 *)ecx)->f_38);
        ecx = (uintptr_t)((struct o_1003ad40_v32 *)ecx)->f_38;
        goto L_1003ae11;
    }
    ecx = (uintptr_t)((struct o_1003ad40_v32 *)ecx)->f_38;
L_1003ae20:;
    if (((struct o_1003adc0_v12 *)esi)->f_8 == 0)
    {
        eax = 0u;
    }
    else
    {
        esi = (uintptr_t)((struct o_1003adc0_v12 *)esi)->f_8;
        eax = (uintptr_t)(*((struct o_1003ad40_v12 **)esi));
    }
    if (((struct o_1003ad40_v12 *)eax) != 0)
    {
        esi = (uintptr_t)((struct o_1003ad40_v12 *)eax);
        goto L_1003adf1;
    }
L_1003ae33:;
    return 0u;
L_1003ae3b:;
    *out_ebx = l_4.f_0;
    *out_esi = l_8.f_0;
    *out_edi = l_c.f_0;
    return *((uintptr_t *)eax);
}

#undef arg_at_8
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define ParseZoneMeshData_step_FindInScope(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a6) ParseZoneMeshData_step_FindInScope((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
