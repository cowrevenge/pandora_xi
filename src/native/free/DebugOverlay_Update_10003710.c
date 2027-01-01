/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10003710 */
#define XI_TYPED
#include "DebugOverlay_Update_10003710.h"
#include "Allocator_Generic_10311bfb.h"

/* not converted yet: debug_report_error */
#ifdef XI_JUDGE32
#include "debug_report_error_100037d0.h"
#ifdef XI_STACK
#define debug_report_error(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9, a10) (debug_report_error)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (a5), (a6), (a7), (a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#else
#define debug_report_error(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9, a10) (debug_report_error)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a5), (a6), (a7), (a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#endif
#else
extern void debug_report_error(uintptr_t, uintptr_t, uintptr_t, uintptr_t, float, float, float, float, uintptr_t *, uintptr_t *);
#define debug_report_error(sp, ...) (debug_report_error)(__VA_ARGS__)
#endif
/* not converted yet: InputDevices_DrawActorAxes */
#ifdef XI_JUDGE32
#include "InputDevices_DrawActorAxes_10003890.h"
#ifdef XI_STACK
#define InputDevices_DrawActorAxes(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17) (InputDevices_DrawActorAxes)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17))
#else
#define InputDevices_DrawActorAxes(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17) (InputDevices_DrawActorAxes)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17))
#endif
#else
extern void InputDevices_DrawActorAxes(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define InputDevices_DrawActorAxes(sp, ...) (InputDevices_DrawActorAxes)(__VA_ARGS__)
#endif
/* not converted yet: Debug_DrawTextTable */
#ifdef XI_JUDGE32
#include "Debug_DrawTextTable_10003b60.h"
#ifdef XI_STACK
#define Debug_DrawTextTable(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15) (Debug_DrawTextTable)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15))
#else
#define Debug_DrawTextTable(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15) (Debug_DrawTextTable)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15))
#endif
#else
extern void Debug_DrawTextTable(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define Debug_DrawTextTable(sp, ...) (Debug_DrawTextTable)(__VA_ARGS__)
#endif
void DebugOverlay_Update(struct o_10003710_0 *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_1006bba0_0 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10010020_4 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_10010020_4 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_1006bba0_0 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    struct o_10001e70_v187 *t12;
    uint32_t t13;
    struct o_10001e70_v187 *t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t2;
    struct o_10003710_t3 *t3;
    uint32_t t4;
    uint32_t t5;
    struct x_KzFQuat *t6;
    uint32_t t7;
    uint32_t t8;
    struct o_10001e70_v187 *t9;
    l_c.f_0 = in_ebx;
    if (self->f_4 == 0u)
    {
        esi = in_esi;
        edi = in_edi;
        loc_c = in_ebx;
        goto L_100037c3;
    }
    if (self->f_8 == 0u)
    {
        eax = self->f_8;
        goto L_10003741;
    }
    eax = self->f_8;
    if (eax != 1u)
    {
        esi = in_esi;
        edi = in_edi;
        loc_c = in_ebx;
        goto L_100037c3;
    }
    eax = eax - 1u;
    *out_ebx = (uintptr_t)self;
    *out_eax = eax;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = in_edx;
        t1 = (InputDevices_DrawActorAxes(-16, 0x0u, (uintptr_t)self, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), reg_ebp, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_edx);
    {
        *out_edx = t2;
        Debug_DrawTextTable(-16, 0x0u, (uintptr_t)self, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), reg_ebp, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    *out_ebx = in_ebx;
    return;
L_10003741:;
    l_10.f_0 = in_esi;
    l_14.f_0 = in_edi;
    l_18.f_0 = 0x4800u;
    *out_eax = eax;
    {
        l_14.f_0 = in_edi;
        l_10.f_0 = in_esi;
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = in_edx;
        t3 = ((struct o_10003710_t3 *)(XI_AT(-28) Allocator_Generic(XI_ROOM(0x4800u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t4 = (uint32_t)(*out_ecx);
    t5 = (uint32_t)(*out_edx);
    l_1c.f_0 = 0x9000u;
    self->f_c = (struct o_100037d0_v4 *)t3;
    {
        l_18.f_0 = 0x4800u;
        l_14.f_0 = in_edi;
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = t5;
        t6 = ((struct x_KzFQuat *)(XI_AT(-32) Allocator_Generic(XI_ROOM(0x9000u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t7 = (uint32_t)(*out_ecx);
    t8 = (uint32_t)(*out_edx);
    l_20.f_0 = 0x240000u;
    self->f_10 = (struct o_100037d0_v14 *)t6;
    {
        l_1c.f_0 = 0x9000u;
        l_18.f_0 = 0x4800u;
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = t8;
        t9 = ((struct o_10001e70_v187 *)(XI_AT(-36) Allocator_Generic(XI_ROOM(0x240000u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t10 = (uint32_t)(*out_ecx);
    t11 = (uint32_t)(*out_edx);
    l_24.f_0 = 0x2400u;
    self->f_14 = t9;
    {
        l_20.f_0 = 0x240000u;
        l_1c.f_0 = 0x9000u;
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = t11;
        t12 = ((struct o_10001e70_v187 *)(XI_AT(-40) Allocator_Generic(XI_ROOM(0x2400u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t13 = (uint32_t)(*out_edx);
    t14 = self->f_14;
    self->f_18 = (uint32_t *)t12;
    edi = (uintptr_t)t14;
    eax = 0u;
    ecx = 0x90000u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    edx = t13;
    esi = 0u;
L_1000378b:;
    l_18.f_0 = 0x80808080u;
    l_1c.f_0 = (uintptr_t)(&g_1034f6bc);
    l_20.f_0 = 0u;
    l_24.f_0 = 0u;
    l_28.f_0 = 0u;
    l_2c.f_0 = 0u;
    l_30.f_0 = (uintptr_t)(&l_8);
    l_8.f_0 = esi;
    ((struct o_100013c0_t3 *)&l_8.p_4)->f_0 = 0xffffffffu;
    *out_edx = edx;
    debug_report_error(-52, (uintptr_t)self, (uintptr_t)(&g_1034f6bc), 0x80808080u, (uintptr_t)(&l_8), xi_as_f32(0u), xi_as_f32(0u), xi_as_f32(0u), xi_as_f32(0u), out_ecx, out_edx);
    t15 = (uint32_t)(*out_edx);
    if (((int32_t)(esi + 1u)) < 2304)
    {
        edx = t15;
        esi = esi + 1u;
        goto L_1000378b;
    }
    t16 = self->f_8 + 1u;
    t17 = l_10.f_0;
    t18 = l_14.f_0;
    self->f_8 = t16;
    esi = t17;
    edi = t18;
    loc_c = l_c.f_0;
L_100037c3:;
    *out_ebx = loc_c;
    *out_esi = esi;
    *out_edi = (uint32_t)edi;
    return;
}

#undef debug_report_error
#undef InputDevices_DrawActorAxes
#undef Debug_DrawTextTable
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define DebugOverlay_Update(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a7) DebugOverlay_Update((struct o_10003710_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
