/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025f3f0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CBaseRenderer_schedule_end_of_stream_timer_1025f3f0.h"
#include "CBaseRenderer_NotifyEndOfStream_1025f4b0.h"
#include "call_timeSetEvent_10266b20.h"
#include "free_alldiv_10316840_10316840.h"

uintptr_t CBaseRenderer_schedule_end_of_stream_timer(struct o_1025f3f0_0 *self, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t in_fs_base)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_1007e220_0 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_1007e220_0 l_8;
#endif
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = (uint32_t)in_edi;
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uint32_t t2;
    uint32_t t20;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_c.f_0 = in_esi;
    if (self->f_70 == 0)
    {
        edx = in_edx;
        goto L_1025f4a4;
    }
    if (self->f_74 != 0)
    {
        edx = in_edx;
        goto L_1025f4a4;
    }
    if (self->f_c0 != 0)
    {
        edx = in_edx;
        goto L_1025f4a4;
    }
    if ((*(struct o_100057d0_v234 ***)((unsigned char *)self + XI_BY(0x18, 0x30))) != 0)
    {
        eax = (uintptr_t)(*(struct o_100057d0_v234 ***)((unsigned char *)self + XI_BY(0x18, 0x30)));
        goto L_1025f42b;
    }
    eax = (uintptr_t)(*(struct o_100057d0_v234 ***)((unsigned char *)self + XI_BY(0x18, 0x30)));
    *out_eax = eax;
    t1 = (XI_AT(-16) CBaseRenderer_NotifyEndOfStream((struct o_1025f4b0_0 *)self, reg_ebx, reg_edi, in_edx, (uint32_t)(*out_esi), (struct o_10005a40_v6732 *)in_fs_base, out_ecx, out_edx));
    t2 = (uint32_t)(*out_edx);
    *out_edx = t2;
    return t1;
L_1025f42b:;
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_edi;
    l_18.f_0 = (uintptr_t)(&l_8);
    l_1c.f_0 = (uintptr_t)((struct o_100057d0_v234 **)eax);
    *out_edx = (uintptr_t)(&l_8);
    t3 = self->f_bc;
    t4 = self->f_24;
    t5 = self->f_b8;
    t6 = self->f_20;
    XI_CALL_AT(-20, (uintptr_t)(*((struct o_100057d0_v234 **)eax))->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_100057d0_v234 **)eax)), (uintptr_t)0u, 2u, (uintptr_t)((struct o_100057d0_v234 **)eax), (uintptr_t)(&l_8));
    t7 = (*out_edx);
    l_18.f_0 = 0u;
    l_1c.f_0 = 0x2710u;
    t8 = ((((uint32_t)t3 + (uint32_t)t4) + (((uint32_t)t5 + (uint32_t)t6) < (uint32_t)t5)) - (*((uint32_t *)&l_8.p_4))) - (((uint32_t)t5 + (uint32_t)t6) < l_8.f_0);
    l_20.f_0 = t8;
    t9 = ((uint32_t)t5 + (uint32_t)t6) - l_8.f_0;
    l_24.f_0 = t9;
    *out_eax = *((uint32_t *)&l_8.p_4);
    *out_ecx = l_8.f_0;
    *out_edx = t7;
    t10 = *((uint32_t *)&l_8.p_4);
    t11 = l_8.f_0;
    t12 = free_alldiv_10316840(t9, t8, 0x2710u, 0u, out_edx);
    t13 = (uint32_t)(*out_ecx);
    t14 = (uint32_t)(*out_edx);
    if (((int32_t)t12) >= 50)
    {
        eax = t12;
        ecx = t13;
        edx = t14;
        goto L_1025f47b;
    }
    eax = t12;
    edx = t14;
    *out_eax = (uint32_t)eax;
    t15 = (XI_AT(-16) CBaseRenderer_NotifyEndOfStream((struct o_1025f4b0_0 *)self, reg_ebx, reg_edi, edx, (uint32_t)(*out_esi), (struct o_10005a40_v6732 *)in_fs_base, out_ecx, out_edx));
    t16 = (uint32_t)(*out_edx);
    *out_esi = l_c.f_0;
    *out_edx = t16;
    return t15;
L_1025f47b:;
    l_10.f_0 = 0u;
    l_14.f_0 = (uintptr_t)self;
    l_18.f_0 = (uintptr_t)c_1025f380;
    l_1c.f_0 = 0xau;
    l_20.f_0 = eax;
    *out_eax = eax;
    *out_edx = edx;
    t17 = call_timeSetEvent(0u, (uintptr_t)self, 0u, (uint32_t)eax, 0xau, (uintptr_t)c_1025f380);
    t18 = (uint32_t)(*out_edx);
    self->f_c0 = t17;
    if (t17 != 0)
    {
        edx = t18;
        goto L_1025f4a4;
    }
    eax = t17;
    edx = t18;
    *out_eax = eax;
    t19 = (XI_AT(-16) CBaseRenderer_NotifyEndOfStream((struct o_1025f4b0_0 *)self, reg_ebx, reg_edi, edx, (uint32_t)(*out_esi), (struct o_10005a40_v6732 *)in_fs_base, out_ecx, out_edx));
    t20 = (uint32_t)(*out_edx);
    *out_esi = l_c.f_0;
    *out_edx = t20;
    return t19;
L_1025f4a4:;
    *out_edx = edx;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseRenderer_schedule_end_of_stream_timer(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a5) CBaseRenderer_schedule_end_of_stream_timer((struct o_1025f3f0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10))))
