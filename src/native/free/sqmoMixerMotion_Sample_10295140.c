/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10295140 */
#define XI_TYPED
#include "sqmoMixerMotion_Sample_10295140.h"
#include "sqmoChannelGetValue_10284f70.h"
#include "sqmoChannelMotion_Dispatch_10296040.h"
#include "sqmoMixerMotionEntrySize_10295670.h"
#include "sqmoMixerMotion_Sample_inner_step_1027d100.h"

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
/* not converted yet: sqmoMixerMotion_in_file_sqmoMixerMotion_a */
#ifdef XI_JUDGE32
#include "sqmoMixerMotion_in_file_sqmoMixerMotion_a_10295340.h"
#ifdef XI_STACK
#define sqmoMixerMotion_in_file_sqmoMixerMotion_a(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31, a32, a33) (sqmoMixerMotion_in_file_sqmoMixerMotion_a)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)(a21), (uint32_t)(uintptr_t)(a22), (uint32_t)(uintptr_t)(a23), (a24), (a25), (a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29), (uint32_t *)(uintptr_t)(a30), (uint32_t *)(uintptr_t)(a31), (uint32_t *)(uintptr_t)(a32), (uint32_t *)(uintptr_t)(a33))
#else
#define sqmoMixerMotion_in_file_sqmoMixerMotion_a(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31, a32, a33) (sqmoMixerMotion_in_file_sqmoMixerMotion_a)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)(a21), (uint32_t)(uintptr_t)(a22), (uint32_t)(uintptr_t)(a23), (a24), (a25), (a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29), (uint32_t *)(uintptr_t)(a30), (uint32_t *)(uintptr_t)(a31), (uint32_t *)(uintptr_t)(a32), (uint32_t *)(uintptr_t)(a33))
#endif
#else
extern void sqmoMixerMotion_in_file_sqmoMixerMotion_a(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqmoMixerMotion_in_file_sqmoMixerMotion_a(sp, ...) (sqmoMixerMotion_in_file_sqmoMixerMotion_a)(__VA_ARGS__)
#endif
uintptr_t sqmoMixerMotion_Sample(uint32_t pnx_entry, uint32_t in_df, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uint32_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_28;
    struct o_10010020_4 l_24;
    struct o_10010020_4 l_20;
    struct o_10010020_4 l_1c;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    uint32_t l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d16;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    struct o_10295140_17 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    struct x_KzFQuat *t21;
    uintptr_t t22;
    uint32_t t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    struct o_10295140_t3 *t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10295173;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1029517f;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10295187;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10295192;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1029519b;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102951a1;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102951a4;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102951ae;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102951b6;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102951c7;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102951d2;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102951e4;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102951ec;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1029520e;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10295238;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10295261;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1029526f;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1029528c;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102952bd;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102952e6;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1029530f;
        default:
            break;
    }
    t1 = ((struct o_10295140_17 *)arg_0x4);
    t2 = ((struct o_10295140_17 *)arg_0x4)->f_28;
    t3 = ((struct o_10295140_17 *)arg_0x4)->f_2c;
    arg_0x4 = t2;
    *out_eax = t2;
    *out_edx = in_edx;
    t4 = (XI_AT(-28) sqmoMixerMotionEntrySize(((void *)(*out_ecx)), (*out_edx), (uintptr_t)t1, &pnx_callee_eax, out_ecx, out_edx));
    t5 = (*out_edx);
    edi = t1->f_30;
    eax = 0u;
    ecx = t4;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    if (((int32_t)t4) <= 0)
    {
        edx = t5;
        ebx = (uintptr_t)t1;
        esi = t4;
        loc_4 = t4;
        goto L_1029530f;
    }
    edx = t5;
    ebx = (uintptr_t)t1;
    ebp = (uintptr_t)t3;
    loc_4 = t4;
E_10295173:;
    if (((struct o_100013c0_t3 *)arg_0x4) == 0)
    {
        goto L_102952e6;
    }
    esi = (uintptr_t)((struct o_100013c0_t3 *)arg_0x4);
E_1029517f:;
    if (ebp == 0)
    {
        goto L_102952bd;
    }
E_10295187:;
    if (((int32_t)((struct o_10062900_v337 *)ebp)->f_1c) <= 0)
    {
        eax = ((struct o_10062900_v337 *)ebp)->f_1c;
        goto L_102952bd;
    }
    eax = ((struct o_10062900_v337 *)ebp)->f_1c;
E_10295192:;
    if (((uint32_t)eax) != ((struct o_100446a0_v319 *)esi)->f_1c)
    {
        goto L_1029528c;
    }
E_1029519b:;
    if (((int32_t)eax) <= 0)
    {
        goto L_102951b6;
    }
E_102951a1:;
    ecx = ((struct o_1000fe50_1 *)ebp)->f_20;
    esi = 0u;
L_102951a4:;
E_102951a4:;
    if (((struct o_100013c0_v109 *)ecx)->f_0->f_0 != 0x50004u)
    {
        edx = (uintptr_t)((struct o_100013c0_v109 *)ecx)->f_0;
        goto L_1029520e;
    }
    edx = (uintptr_t)((struct o_100013c0_v109 *)ecx)->f_0;
E_102951ae:;
    if (((int32_t)((uint32_t)esi + 1u)) < ((int32_t)eax))
    {
        ecx = (uint32_t)ecx + 4u;
        esi = (uint32_t)esi + 1u;
        goto L_102951a4;
    }
    ecx = (uint32_t)ecx + 4u;
L_102951b6:;
E_102951b6:;
    if (((struct o_100013c0_t3 *)arg_0x4)->f_0 == 0x50001u)
    {
        eax = ((struct o_100013c0_t3 *)arg_0x4)->f_0;
        edi = (uintptr_t)((struct o_100013c0_t3 *)arg_0x4);
        goto L_10295261;
    }
    eax = ((struct o_100013c0_t3 *)arg_0x4)->f_0;
    edi = (uintptr_t)((struct o_100013c0_t3 *)arg_0x4);
E_102951c7:;
    if (((uint32_t)eax) == 0x50003u)
    {
        goto L_10295261;
    }
E_102951d2:;
    if ((*((struct o_10295140_v199 *)ebp)->f_20)->f_28->f_0 == 0x50001u)
    {
        eax = (uintptr_t)(*((struct o_10295140_v199 *)ebp)->f_20)->f_28;
        ecx = (*((struct o_10295140_v199 *)ebp)->f_20)->f_28->f_0;
        goto L_102951ec;
    }
    eax = (uintptr_t)(*((struct o_10295140_v199 *)ebp)->f_20)->f_28;
    ecx = (*((struct o_10295140_v199 *)ebp)->f_20)->f_28->f_0;
E_102951e4:;
    if (ecx != 0x50003u)
    {
        goto L_10295238;
    }
L_102951ec:;
E_102951ec:;
    t12 = ((struct o_10076ff0_v1932 *)eax)->f_24;
    t13 = arg_0x8;
    *out_eax = t12;
    *out_ecx = (uintptr_t)((void *)ecx);
    t14 = sqmoMixerMotion_Sample_inner_step(t13, t12, pnx_st, pnx_top, pnx_fcw);
    t15 = (uintptr_t)((void *)(*out_ecx));
    d16 = xi_fpop(pnx_st, pnx_top);
    arg_0x8 = xi_as_u32((float)((float)d16));
    t17 = (uint32_t)arg_0x8;
    {
        l_1c.f_0 = t13;
        pnx_callee_eax = (*out_eax);
        t18 = (uintptr_t)(XI_AT(-40) sqmoChannelGetValue(0u, ((void *)(*out_ecx)), (struct o_10056ef0_0 *)((struct o_10062e80_v20 *)edi), t17, t17, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    }
    eax = t18;
    esi = t13;
L_1029526f:;
E_1029526f:;
    t21 = ((struct o_10295140_v226 *)ebx)->f_30;
    (sqmoMixerMotion_in_file_sqmoMixerMotion_a(-44, 0x0u, 0u, 0u, in_df, (uintptr_t)((struct o_1027d130_8 *)eax), (*out_ebp), (uint32_t)(*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), (uint32_t)(*out_ebx), (*out_edi), (*out_esi), (uintptr_t)((struct o_10295140_v242 *)ebp), loc_4, (uintptr_t)((struct o_1027d130_8 *)eax), esi, (uintptr_t)t21, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uintptr_t)((struct o_10295140_v226 *)ebx)->f_30;
L_1029520e:;
E_1029520e:;
    *out_ebx = ebx;
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_1c.f_0 = (uintptr_t)(&g_103bb674);
        t6 = sq_debug_printf(-36, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t7 = (*out_ecx);
    t8 = (*out_edx);
    *out_ebx = ebx;
    {
        l_24.f_0 = esi;
        sq_debug_printf(-44, (uintptr_t)(&g_103bb814), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb814));
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
L_10295238:;
E_10295238:;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_1c.f_0 = (uintptr_t)(&g_103bb674);
        t9 = sq_debug_printf(-36, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t10 = (*out_ecx);
    t11 = (*out_edx);
    *out_ebx = ebx;
    {
        l_20.f_0 = (uintptr_t)(&g_103b379c);
        sq_debug_printf(-40, (uintptr_t)(&g_103bb7f8), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb7f8));
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
L_10295261:;
E_10295261:;
    t19 = arg_0x8;
    *out_eax = (uint32_t)eax;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = ecx;
        t20 = ((XI_AT(-32) sqmoChannelMotion_Dispatch(((struct o_10295140_v299 *)edi), t19, (*out_ebp), (uint32_t)(*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    eax = t20;
    esi = t19;
    goto L_1029526f;
L_1029528c:;
E_1029528c:;
    *out_ebx = ebx;
    *out_edx = edx;
    {
        l_1c.f_0 = (uintptr_t)(&g_103bb674);
        sq_debug_printf(-36, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t22 = (*out_edx);
    t23 = ((struct o_100446a0_v319 *)esi)->f_1c;
    t24 = ((struct o_100446a0_v319 *)ebp)->f_1c;
    *out_ebx = ebx;
    {
        l_28.f_0 = t24;
        sq_debug_printf(-48, (uintptr_t)(&g_103bb788), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb788));
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
L_102952bd:;
E_102952bd:;
    *out_ebx = ebx;
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_1c.f_0 = (uintptr_t)(&g_103bb674);
        t25 = sq_debug_printf(-36, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t26 = (*out_ecx);
    t27 = (*out_edx);
    *out_ebx = ebx;
    {
        l_20.f_0 = (uintptr_t)(&g_103b379c);
        sq_debug_printf(-40, (uintptr_t)(&g_103bb774), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb774));
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
L_102952e6:;
E_102952e6:;
    *out_ebx = ebx;
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_1c.f_0 = (uintptr_t)(&g_103bb674);
        t28 = sq_debug_printf(-36, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t29 = (*out_ecx);
    t30 = (*out_edx);
    *out_ebx = ebx;
    {
        l_20.f_0 = (uintptr_t)(&g_103b379c);
        sq_debug_printf(-40, (uintptr_t)(&g_103bb75c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb75c));
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
L_1029530f:;
E_1029530f:;
    *out_ebx = ebx;
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_1c.f_0 = (uintptr_t)(&g_103bb674);
        t31 = sq_debug_printf(-36, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t32 = (*out_ecx);
    t33 = (*out_edx);
    *out_ebx = ebx;
    {
        l_24.f_0 = esi;
        sq_debug_printf(-44, (uintptr_t)(&g_103bb73c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb73c));
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
}

#undef sq_debug_printf
#undef sqmoMixerMotion_in_file_sqmoMixerMotion_a
#undef l_10
#undef l_14
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmoMixerMotion_Sample(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28) ((uint32_t)(uintptr_t)(XI_SP(a16) sqmoMixerMotion_Sample(((a0) == 0x10295173u ? 1u : (a0) == 0x1029517fu ? 2u : (a0) == 0x10295187u ? 3u : (a0) == 0x10295192u ? 4u : (a0) == 0x1029519bu ? 5u : (a0) == 0x102951a1u ? 6u : (a0) == 0x102951a4u ? 7u : (a0) == 0x102951aeu ? 8u : (a0) == 0x102951b6u ? 9u : (a0) == 0x102951c7u ? 10u : (a0) == 0x102951d2u ? 11u : (a0) == 0x102951e4u ? 12u : (a0) == 0x102951ecu ? 13u : (a0) == 0x1029520eu ? 14u : (a0) == 0x10295238u ? 15u : (a0) == 0x10295261u ? 16u : (a0) == 0x1029526fu ? 17u : (a0) == 0x1029528cu ? 18u : (a0) == 0x102952bdu ? 19u : (a0) == 0x102952e6u ? 20u : (a0) == 0x1029530fu ? 21u : 0u), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (uintptr_t)(uintptr_t)(a12), (a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a17), (uintptr_t)(uintptr_t)(a18), (a19), (a20), (a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28))))
