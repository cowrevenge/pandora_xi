/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10119e70 */
#define XI_TYPED
#include "CTkDrawCtrlCursol_ShapeInit_10119e70.h"
#include "ShapeMng_FindShape_10120450.h"

uintptr_t CTkDrawCtrlCursol_ShapeInit(struct o_10119e70_0 *self, uintptr_t in_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6732 l_14;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    struct o_10119e70_v16 *t4;
    struct o_10119e70_v16 *t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    l_24.f_0 = (uint32_t)in_esi;
    if (self->f_14 == 0)
    {
        eax = (uintptr_t)self->f_14;
        goto L_10119ef5;
    }
    eax = (uintptr_t)self->f_14;
    l_20.f_0 = ((struct o_10119e70_v1 *)eax)->f_0;
    t1 = ((struct o_10119e70_v1 *)eax)->f_4;
    l_1c.f_0 = t1;
    t2 = ((struct o_10119e70_v1 *)eax)->f_8;
    l_18.f_0 = t2;
    t3 = ((struct o_10119e70_v1 *)eax)->f_c;
    l_14.f_0 = t3;
    if (self->f_4 != 0)
    {
        goto L_10119eba;
    }
    edx = t3;
    l_28.f_0 = (uintptr_t)(&l_20);
    t4 = ((struct o_10119e70_v16 *)(XI_AT(-44) ShapeMng_FindShape((struct o_101203f0_0 *)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].p_2a0)), (uintptr_t)(&l_20), (uintptr_t)((struct o_10119e70_v1 *)eax), 0u, 0u, 0u, edx, in_esi, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi)));
    self->f_4 = t4;
    if (t4 == 0)
    {
        eax = (uintptr_t)t4;
        goto L_10119ef5;
    }
L_10119eba:;
    if (self->f_14->f_20 != 0u)
    {
        eax = (uintptr_t)self->f_14;
        goto L_10119edc;
    }
    eax = (uintptr_t)self->f_14;
    t5 = self->f_4;
    self->f_30 = (uint8_t)1u;
    t6 = t5->f_0[(int32_t)((uint32_t)((int16_t)((struct o_10119e70_v1 *)eax)->f_20))];
    t7 = (uintptr_t)t5->f_0;
    self->f_c = t6;
    return t7;
L_10119edc:;
    self->f_30 = (uint8_t)0u;
    self->f_2e = (uint16_t)0u;
    t8 = self->f_4->f_0[(int32_t)((uint32_t)((int16_t)((struct o_10119e70_v1 *)eax)->f_20))];
    t9 = (uintptr_t)self->f_4;
    self->f_c = t8;
    eax = t9;
L_10119ef5:;
    return eax;
}

#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDrawCtrlCursol_ShapeInit(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a2) CTkDrawCtrlCursol_ShapeInit((struct o_10119e70_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))))
