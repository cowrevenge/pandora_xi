/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10321437 */
#define XI_TYPED
#include "CallCatchBlock_10321437.h"

/* not converted yet: free_getptd_1031a04d */
#ifdef XI_JUDGE32
#include "free_getptd_1031a04d_1031a04d.h"
#ifdef XI_STACK
#define free_getptd_1031a04d(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10) ((uintptr_t)(uint32_t)(free_getptd_1031a04d)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define free_getptd_1031a04d(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10) ((uintptr_t)(uint32_t)(free_getptd_1031a04d)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t free_getptd_1031a04d(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define free_getptd_1031a04d(sp, ...) (free_getptd_1031a04d)(__VA_ARGS__)
#endif
/* not converted yet: CallCatchBlock_restore_state */
#ifdef XI_JUDGE32
#include "CallCatchBlock_restore_state_10321504.h"
#ifdef XI_STACK
#define CallCatchBlock_restore_state(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12) (CallCatchBlock_restore_state)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12))
#else
#define CallCatchBlock_restore_state(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12) (CallCatchBlock_restore_state)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12))
#endif
#else
extern void CallCatchBlock_restore_state(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define CallCatchBlock_restore_state(sp, ...) (CallCatchBlock_restore_state)(__VA_ARGS__)
#endif
uintptr_t CallCatchBlock(void *self, uintptr_t arg4, uintptr_t arg5, uintptr_t arg6, uintptr_t arg7, uintptr_t arg1, uint32_t *arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10010020_4 *in_fs_base, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_50 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_50;
    struct o_10010020_4 l_4c;
    struct o_10010020_4 l_48;
    struct o_10010020_4 l_44;
    struct o_10010020_4 l_40;
    struct o_10010020_4 l_3c;
    struct o_10010020_4 l_38;
    struct o_10010020_4 l_34;
    struct o_10010020_4 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_10010020_4 l_1c;
    struct o_10010020_4 l_14;
    struct o_10010020_4 l_10;
    struct o_10010020_4 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10010020_4 l_4;
#endif
    uintptr_t t1;
    uint32_t t10;
    struct o_10321437_v39 *t11;
    uintptr_t t12;
    uintptr_t t13;
    struct o_1008f740_v11263 *t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    struct o_10044d40_v171 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    struct o_1002c990_v205 *t7;
    uintptr_t t8;
    uintptr_t t9;
    l_4.f_0 = in_ebp;
    l_8.f_0 = 0xffffffffu;
    l_c.f_0 = (uintptr_t)(&g_1034a598);
    l_10.f_0 = (uintptr_t)c_1031d0ac;
    l_14.f_0 = in_fs_base->f_0;
    t1 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_14);
    l_34.f_0 = in_ebx;
    l_38.f_0 = in_esi;
    l_3c.f_0 = in_edi;
    l_1c.f_0 = (uintptr_t)(&l_3c);
    l_30.f_0 = arg5;
    l_28.f_0 = 0u;
    t2 = arg2[-1];
    l_2c.f_0 = t2;
    *out_eax = t2;
    t3 = ((struct o_10044d40_v171 *)free_getptd_1031a04d(-64, (uintptr_t)self, 0u, in_ebx, 0u, in_edx, 0u, 0u, out_eax, out_ecx, out_edx));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    t6 = t3->f_6c;
    l_20.f_0 = t6;
    *out_eax = t6;
    t7 = ((struct o_1002c990_v205 *)free_getptd_1031a04d(-64, t4, 0u, in_ebx, 0u, t5, 0u, 0u, out_eax, out_ecx, out_edx));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    t10 = t7->f_70;
    l_24.f_0 = t10;
    *out_eax = t10;
    t11 = ((struct o_10321437_v39 *)free_getptd_1031a04d(-64, t8, 0u, in_ebx, 0u, t9, 0u, 0u, out_eax, out_ecx, out_edx));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    t11->f_6c = arg1;
    t14 = ((struct o_1008f740_v11263 *)free_getptd_1031a04d(-64, t12, 0u, in_ebx, 0u, t13, 0u, 0u, out_eax, out_ecx, out_edx));
    t15 = (uint32_t)(*out_edx);
    t14->f_70 = arg3;
    l_8.f_0 = 0u;
    l_8.f_0 = 1u;
    l_40.f_0 = arg7;
    l_44.f_0 = arg6;
    l_48.f_0 = arg5;
    l_4c.f_0 = arg4;
    l_50.f_0 = (uintptr_t)arg2;
    *out_ecx = arg3;
    *out_edx = t15;
    t16 = XI_CALL_AT(-60, (uintptr_t)c_10316387, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 7u, (uintptr_t)arg2, (uintptr_t)arg4, (uintptr_t)arg5, (uintptr_t)arg6, (uintptr_t)arg7, (uintptr_t)in_edi, (uintptr_t)in_esi);
    t17 = (*out_ecx);
    t18 = (*out_edx);
    l_30.f_0 = t16;
    l_8.f_0 = 0u;
    l_8.f_0 = 0xffffffffu;
    *out_esi = (uintptr_t)arg2;
    *out_edi = arg1;
    *out_ebp = (uintptr_t)(&l_4);
    (CallCatchBlock_restore_state(-64, 0x0u, t17, in_ebp, in_edi, t18, in_esi, in_ebp, in_edi, in_esi, out_eax, out_ecx, out_edx), (uint32_t)(*out_eax));
    t19 = l_14.f_0;
    t20 = l_30.f_0;
    in_fs_base->f_0 = t19;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return t20;
    return 0u;
}

#undef free_getptd_1031a04d
#undef CallCatchBlock_restore_state
#undef l_10
#undef l_14
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CallCatchBlock(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) ((uint32_t)(uintptr_t)(XI_SP(a14) CallCatchBlock((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (struct o_10010020_4 *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20))))
