/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10214cd0 */
#define XI_TYPED
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_inner_step_step_C_10214cd0.h"
#include "game_call_helper_indirect_h_shared_step_step_C_shared_step_10215010.h"

/* not converted yet: CTkMouse_fn_10037b30 */
#ifdef XI_JUDGE32
#include "CTkMouse_fn_10037b30_10037b30.h"
#ifdef XI_STACK
#define CTkMouse_fn_10037b30(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(CTkMouse_fn_10037b30)((struct CTkMouse *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define CTkMouse_fn_10037b30(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(CTkMouse_fn_10037b30)((struct CTkMouse *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t CTkMouse_fn_10037b30(uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#define CTkMouse_fn_10037b30(sp, ...) (CTkMouse_fn_10037b30)(__VA_ARGS__)
#endif
/* not converted yet: CTkMouse_CTkMouse_SetMousePoint */
#ifdef XI_JUDGE32
#include "CTkMouse_CTkMouse_SetMousePoint_10124700.h"
#ifdef XI_STACK
#define CTkMouse_CTkMouse_SetMousePoint(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uintptr_t)(uint32_t)(CTkMouse_CTkMouse_SetMousePoint)((struct CTkMouse *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (a9), (a10), (a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16)))
#else
#define CTkMouse_CTkMouse_SetMousePoint(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uintptr_t)(uint32_t)(CTkMouse_CTkMouse_SetMousePoint)((struct CTkMouse *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (a9), (a10), (a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16)))
#endif
#else
extern uintptr_t CTkMouse_CTkMouse_SetMousePoint(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkMouse_CTkMouse_SetMousePoint(sp, ...) (CTkMouse_CTkMouse_SetMousePoint)(__VA_ARGS__)
#endif
uintptr_t menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_inner_step_step_C(struct o_10214cd0_0 *self, uintptr_t arg4, uint32_t arg5, struct o_10214980_1 *arg3, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(uintptr_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uint32_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10156bb0_0 *)(uintptr_t)(xi_my + (-8)))
#else
    uintptr_t l_20;
    uint32_t l_1c;
    uintptr_t l_18;
    uintptr_t l_14;
    uintptr_t l_10;
    uint32_t l_c;
    struct o_10156bb0_0 l_8;
#endif
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t2;
    struct o_10118cb0_1 *t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    uint32_t zf;
    l_c = in_ebx;
    l_10 = in_ebp;
    l_14 = in_esi;
    l_18 = in_edi;
    t1 = arg_0x4;
    t2 = self->f_17c;
    t3 = ((struct o_10118cb0_1 *)arg_0x8);
    t4 = ((struct o_10118cb0_1 *)arg_0x8)->f_0;
    arg_0x4 = t1;
    if (((int32_t)t4) < ((int16_t)t2))
    {
        eax = (uint32_t)((int16_t)t2);
        goto L_10214e58;
    }
    eax = (uint32_t)((int16_t)t2);
    ecx = (uintptr_t)t3;
    edx = t4;
    edi = t1;
    if (((int32_t)edx) > ((int32_t)((uint32_t)eax + self->f_184)))
    {
        goto L_10214e58;
    }
    ebx = (uint32_t)eax + self->f_184;
    if (((int32_t)((struct o_10118cb0_1 *)ecx)->f_4) < ((int16_t)self->f_17e))
    {
        eax = (uint32_t)((int16_t)self->f_17e);
        goto L_10214e58;
    }
    eax = (uint32_t)((int16_t)self->f_17e);
    ebp = ((struct o_10118cb0_1 *)ecx)->f_4;
    if (((int32_t)ebp) > ((int32_t)((uint32_t)eax + self->f_186)))
    {
        goto L_10214e58;
    }
    if (((uint16_t)edi) != 0u)
    {
        goto L_10214e58;
    }
    if ((*(&g_104e1958.a_0[0].f_3f4)) == 0)
    {
        eax = *(&g_104e1958.a_0[0].f_3f4);
        goto L_10214e58;
    }
    eax = *(&g_104e1958.a_0[0].f_3f4);
    t5 = ((uint32_t)eax & 0xffffff00u) | (((uint8_t)self->f_178_2) >> 4u);
    t6 = self->f_178_2;
    arg_0x8 = (uint32_t)(t5 & 0xfu);
    if ((t5 & 0xfu) != 0u)
    {
        zf = (t5 & 0xfu) == 0u;
        goto L_10214e05;
    }
    ecx = t5 & 0xfu;
    ebx = (ebx & 0xffff0000u) | t6;
    if ((ebx & 0xfu) == 0u)
    {
        goto L_10214e02;
    }
    if (((int32_t)edx) < ((int16_t)arg3->f_0))
    {
        goto L_10214d9e;
    }
    ebx = (uint32_t)((int16_t)arg3->f_0);
    if (((int32_t)edx) > ((int32_t)(ebx + arg3->f_8)))
    {
        goto L_10214d9a;
    }
    if (((int32_t)ebp) < ((int16_t)arg3->f_2))
    {
        goto L_10214d9a;
    }
    ecx = (uint32_t)((int16_t)arg3->f_2);
    if (((int32_t)ebp) <= ((int32_t)((uint32_t)ecx + arg3->f_a)))
    {
        goto L_10214dc5;
    }
L_10214d9a:;
    ecx = arg_0x8;
L_10214d9e:;
    if (((int32_t)edx) < ((int16_t)((struct o_10214980_1 *)arg4)->f_0))
    {
        goto L_10214e02;
    }
    edi = (uint32_t)((int16_t)((struct o_10214980_1 *)arg4)->f_0);
    if (((int32_t)edx) > ((int32_t)(((uint32_t)edi) + ((struct o_10214980_1 *)arg4)->f_8)))
    {
        goto L_10214e02;
    }
    if (((int32_t)ebp) < ((int16_t)((struct o_10214980_1 *)arg4)->f_2))
    {
        goto L_10214e02;
    }
    edx = (uint32_t)((int16_t)((struct o_10214980_1 *)arg4)->f_2);
    if (((int32_t)ebp) > ((int32_t)(((uint32_t)edx) + ((struct o_10214980_1 *)arg4)->f_a)))
    {
        goto L_10214e02;
    }
L_10214dc5:;
    if (self->f_148 == (uint32_t)((int16_t)arg5))
    {
        eax = arg4;
    }
    else
    {
        *out_eax = arg4;
        *out_edx = edx;
        t7 = CTkMouse_fn_10037b30(-28, ecx, edx, in_esi, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, out_edx);
        t8 = (*out_edx);
        eax = t7;
        edx = t8;
    }
    self->f_178_1 = (uint8_t)(self->f_178_1 & 0xf0u);
    self->f_148 = (uint32_t)((uint32_t)((int16_t)arg5));
    arg_0x4 = 1u;
    *out_eax = eax;
    t9 = (uint32_t)((uint32_t)(game_call_helper_indirect_h_shared_step_step_C_shared_step((struct o_10215010_0 *)self), 0u));
    return (t9 & 0xffff0000u) | ((uint32_t)arg_0x4);
L_10214e02:;
    zf = ((uint16_t)ecx) == 0u;
L_10214e05:;
    if (zf)
    {
        eax = arg4;
    }
    else
    {
        if (self->f_148 != (uint32_t)((int16_t)arg5))
        {
            eax = arg4;
        }
        else
        {
            l_1c = 0u;
            t10 = ((uint32_t)((int16_t)((struct o_10214980_1 *)arg4)->f_0)) + (((struct o_10214980_1 *)arg4)->f_8 >> 1u);
            l_8.f_0 = t10;
            l_20 = (uintptr_t)(&l_8);
            t11 = ((uint32_t)((int16_t)((struct o_10214980_1 *)arg4)->f_2)) + (((struct o_10214980_1 *)arg4)->f_a >> 1u);
            *(&l_8.f_4) = t11;
            t12 = CTkMouse_CTkMouse_SetMousePoint(-36, *(&g_104e1958.a_0[0].f_3f4), (uintptr_t)(&l_8), 0u, edi, in_esi, 0u, (uintptr_t)(&l_8), 0u, pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            self->f_178_1 = (uint8_t)0u;
            arg_0x4 = 1u;
            eax = t12;
        }
    }
L_10214e58:;
    return ((uint32_t)eax & 0xffff0000u) | (uint32_t)arg_0x4;
    return eax;
}

#undef CTkMouse_fn_10037b30
#undef CTkMouse_CTkMouse_SetMousePoint
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_inner_step_step_C(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a8) menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_inner_step_step_C((struct o_10214cd0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (struct o_10214980_1 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
