/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003ad40 */
#define XI_TYPED
#include "ParseZoneMeshData_step_FindInScope_a_1003ad40.h"
#include "CMoResource_FindInScope_10072430.h"
#include "TexMgr_GetField8_1003aab0.h"

/* not converted yet: fn_10312980 */
#ifdef XI_JUDGE32
#include "fn_10312980_10312980.h"
#define fn_10312980(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(fn_10312980)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3)))
#else
extern uintptr_t fn_10312980(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#endif
uintptr_t ParseZoneMeshData_step_FindInScope_a(void *self, uintptr_t arg1, uintptr_t arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define a_8 (*(struct o_1003ad40_v7 *)(uintptr_t)(xi_my + (8)))
#else
    struct o_10010020_4 l_1c;
    uintptr_t l_18;
    struct o_10010020_4 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
    struct o_1003ad40_v7 a_8;
    a_8.f_0 = (struct o_1003ad40_2 *)arg2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t esi;
    struct o_1003ad40_v7 *t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    struct o_n17857 **t5;
    uint32_t t6;
    l_4.f_0 = in_ebx;
    l_8.f_0 = in_esi;
    l_c.f_0 = in_edi;
    l_10.f_0 = 0u;
    l_14.f_0 = 0x20u;
    l_18 = arg2;
    l_1c.f_0 = (uintptr_t)(&a_8);
    *out_edx = in_edx;
    t1 = ((struct o_1003ad40_v7 *)CMoResource_FindInScope((struct o_10037ef0_v12 *)(&a_8), (struct o_10072430_1 *)arg2, 0x20u, 0u));
    t2 = (uint32_t)(*out_edx);
    if (t1->f_0 == 0)
    {
        edx = t2;
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)t1->f_0;
        edx = t2;
        eax = (uintptr_t)((struct o_1003ad40_2 *)eax)->f_0;
    }
    if (((struct o_1003ad40_v12 *)eax) == 0)
    {
        goto L_1003adb0;
    }
    esi = (uintptr_t)((struct o_1003ad40_v12 *)eax);
L_1003ad6e:;
    l_10.f_0 = 0x10u;
    l_14.f_0 = arg1;
    l_18 = (uintptr_t)(&((struct o_1003ad40_v15 *)esi)->p_31);
    *out_edx = edx;
    t3 = ((uint32_t)fn_10312980((uintptr_t)(&((struct o_1003ad40_v15 *)esi)->p_31), arg1, 0x10u, 0u));
    t4 = (uint32_t)(*out_edx);
    if (t3 != 0u)
    {
        edx = t4;
        goto L_1003ad9d;
    }
    edx = t4;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t5 = (TexMgr_GetField8((uintptr_t)self, &pnx_callee_eax), ((struct o_n17857 **)pnx_callee_eax));
    }
    t6 = (uint32_t)(*out_edx);
    if ((*t5) == 0)
    {
        edx = t6;
        goto L_1003ad9d;
    }
    eax = (uintptr_t)t5;
    ecx = (uintptr_t)(*t5);
    edx = t6;
L_1003ad8e:;
    if (((struct o_1003ad40_v32 *)ecx)->f_8 == (uintptr_t)((struct o_1003ad40_v15 *)esi))
    {
        goto L_1003adb8;
    }
    if (((struct o_1003ad40_v32 *)ecx)->f_38 != 0)
    {
        eax = (uintptr_t)(&((struct o_1003ad40_v32 *)ecx)->f_38);
        ecx = (uintptr_t)((struct o_1003ad40_v32 *)ecx)->f_38;
        goto L_1003ad8e;
    }
L_1003ad9d:;
    if (((struct o_1003ad40_v15 *)esi)->f_8 == 0)
    {
        eax = 0u;
    }
    else
    {
        esi = (uintptr_t)((struct o_1003ad40_v15 *)esi)->f_8;
        eax = (uintptr_t)(*((struct o_1003ad40_v12 **)esi));
    }
    if (((struct o_1003ad40_v12 *)eax) != 0)
    {
        esi = (uintptr_t)((struct o_1003ad40_v12 *)eax);
        goto L_1003ad6e;
    }
L_1003adb0:;
    return 0u;
L_1003adb8:;
    *out_ebx = l_4.f_0;
    *out_esi = l_8.f_0;
    *out_edi = l_c.f_0;
    return ((struct o_10002780_0 *)eax)->f_0;
}

#undef fn_10312980
#undef a_8
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define ParseZoneMeshData_step_FindInScope_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a7) ParseZoneMeshData_step_FindInScope_a((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
