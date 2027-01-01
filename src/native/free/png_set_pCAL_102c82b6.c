/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c82b6 */
#define XI_TYPED
#include "png_set_pCAL_102c82b6.h"
#include "png_malloc_warn_102c44bf.h"

/* not converted yet: png_warning */
#ifdef XI_JUDGE32
#include "png_warning_102bca0a.h"
#ifdef XI_STACK
#define png_warning(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(png_warning)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define png_warning(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(png_warning)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t png_warning(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define png_warning(sp, ...) (png_warning)(__VA_ARGS__)
#endif
/* not converted yet: fn_103169e0 */
#ifdef XI_JUDGE32
#include "fn_103169e0_103169e0.h"
#ifdef XI_STACK
#define fn_103169e0(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(fn_103169e0)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#else
#define fn_103169e0(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(fn_103169e0)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#endif
#else
extern uintptr_t fn_103169e0(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define fn_103169e0(sp, ...) (fn_103169e0)(__VA_ARGS__)
#endif
/* not converted yet: fn_10317480 */
#ifdef XI_JUDGE32
#include "fn_10317480_10317480.h"
#define fn_10317480(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(fn_10317480)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t fn_10317480(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
void png_set_pCAL(uint32_t pnx_entry, void *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uintptr_t arg8, struct o_102c44bf_v20 **arg9, struct o_10253850_8 *arg1, struct o_102c82b6_9 *arg2, uintptr_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, struct o_10004eb0_0 *machine_ebx, struct o_102c44bf_v20 *machine_edi, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_102c44bf_v20 **)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_20;
    struct o_10010020_4 l_1c;
    struct o_10010020_4 l_18;
    struct o_102c44bf_v20 *l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_df = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_14;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    void *t12;
    uintptr_t t13;
    uintptr_t t14;
    void *t15;
    uintptr_t t16;
    void *t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t *t20;
    uintptr_t t21;
    uintptr_t t22;
    struct o_102c44bf_v20 *t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    void *t3;
    uintptr_t t30;
    uintptr_t t4;
    uintptr_t t5;
    void *t6;
    uintptr_t t7;
    uintptr_t t8;
    void *t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (uintptr_t)((uintptr_t *)(*out_eax));
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c82c6;
        case 2:
            in_eax = (uintptr_t)((uintptr_t *)(*out_eax));
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c82d1;
        case 3:
            eax = (uintptr_t)((uintptr_t *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = (uintptr_t)machine_edi;
            loc_14 = (uintptr_t)l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c82f2;
        case 4:
            eax = (uintptr_t)((uintptr_t *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = (uintptr_t)machine_edi;
            loc_14 = (uintptr_t)l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c82fc;
        case 5:
            eax = (uintptr_t)((uintptr_t *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = (uintptr_t)machine_edi;
            loc_14 = (uintptr_t)l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c834b;
        case 6:
            eax = (uintptr_t)((uintptr_t *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            loc_14 = (uintptr_t)l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c8355;
        case 7:
            eax = (uintptr_t)((uintptr_t *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = (uintptr_t)machine_edi;
            loc_14 = (uintptr_t)l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c837c;
        case 8:
            eax = (uintptr_t)((uintptr_t *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            loc_14 = (uintptr_t)l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c8383;
        case 9:
            eax = (uintptr_t)((uintptr_t *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = (uintptr_t)machine_edi;
            loc_14 = (uintptr_t)l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c838f;
        case 10:
            eax = (uintptr_t)((uintptr_t *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = (uintptr_t)machine_edi;
            loc_14 = (uintptr_t)l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c83c9;
        case 11:
            eax = (uintptr_t)((uintptr_t *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = (uintptr_t)machine_edi;
            loc_14 = (uintptr_t)l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c83e0;
        case 12:
            eax = (uintptr_t)((uintptr_t *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = (uintptr_t)machine_edi;
            loc_14 = (uintptr_t)l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c83eb;
        case 13:
            eax = (uintptr_t)((uintptr_t *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = (uintptr_t)machine_edi;
            loc_14 = (uintptr_t)l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c83f0;
        case 14:
            eax = (uintptr_t)((uintptr_t *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = (uintptr_t)machine_edi;
            loc_14 = (uintptr_t)l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c83f5;
        default:
            break;
    }
    if (arg1 != 0)
    {
    E_102c82c6:;
        if (arg2 != 0)
        {
        E_102c82d1:;
            t1 = arg_0xc;
            *out_ecx = (uintptr_t)self;
            *out_edx = in_edx;
            t2 = ((uint32_t)fn_10317480(t1, in_eax, (*out_edx), out_edx));
            t3 = ((void *)(*out_ecx));
            t4 = (*out_edx);
            {
                l_14 = (struct o_102c44bf_v20 *)t1;
                l_10.f_0 = in_edi;
                l_c.f_0 = in_esi;
                l_8.f_0 = in_ebx;
                t5 = (uintptr_t)(XI_AT(-32) png_malloc_warn(t3, (struct o_102c35cd_2 *)arg1, t2 + 1u, (uintptr_t)((uintptr_t *)(*out_eax)), (*out_edi), t4));
            }
            t6 = ((void *)(*out_ecx));
            t7 = (*out_edx);
            arg2->f_a0 = t5;
            if (t5 != 0)
            {
                eax = t5;
                ecx = (uintptr_t)t6;
                edx = t7;
                edi = t2 + 1u;
                goto L_102c82fc;
            }
            eax = t5;
            ecx = (uintptr_t)t6;
            edx = t7;
        E_102c82f2:;
            loc_14 = (uintptr_t)(&g_103c9944);
        L_102c83f5:;
        E_102c83f5:;
            png_warning(-28, 0x0u, (uintptr_t)arg1, (uintptr_t)((struct o_102c4adb_v257 *)loc_14), (*out_eax), (*out_esi), (*out_esi), out_ecx, out_edx, &pnx_callee_esi);
        }
    }
L_102c83eb:;
E_102c83eb:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_102c82fc:;
E_102c82fc:;
    t8 = arg_0xc;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        ((uint32_t)fn_103169e0(-32, 0x0u, eax, t8, (uintptr_t)((struct o_102c44bf_v20 *)edi), 0u, (uintptr_t)((uintptr_t *)(*out_eax)), (uintptr_t)((void *)(*out_ecx)), (*out_edi), (*out_esi), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t9 = ((void *)(*out_ecx));
    t10 = (*out_edx);
    arg2->f_a4 = arg4;
    arg2->f_b5 = (uint8_t)((uint8_t)arg7);
    arg2->f_a8 = arg5;
    arg2->f_b4 = (uint8_t)((uint8_t)arg6);
    *out_ecx = (uintptr_t)t9;
    *out_edx = t10;
    t11 = ((uint32_t)fn_10317480(arg8, (arg5 & 0xffffff00u) | ((uint8_t)arg6), (*out_edx), out_edx));
    t12 = ((void *)(*out_ecx));
    t13 = (*out_edx);
    {
        l_20.f_0 = arg8;
        l_1c.f_0 = eax;
        l_18.f_0 = t8;
        l_14 = ((struct o_102c44bf_v20 *)edi);
        t14 = (uintptr_t)(XI_AT(-44) png_malloc_warn(t12, (struct o_102c35cd_2 *)arg1, t11 + 1u, (uintptr_t)((uintptr_t *)(*out_eax)), (*out_edi), t13));
    }
    t15 = ((void *)(*out_ecx));
    t16 = (*out_edx);
    arg2->f_ac = t14;
    if (t14 != 0)
    {
        eax = t14;
        ecx = (uintptr_t)t15;
        edx = t16;
        edi = t11 + 1u;
        goto L_102c8355;
    }
    eax = t14;
    ecx = (uintptr_t)t15;
    edx = t16;
E_102c834b:;
    loc_14 = (uintptr_t)(&g_103c9920);
    goto L_102c83f5;
L_102c8355:;
E_102c8355:;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        ((uint32_t)fn_103169e0(-32, 0x0u, eax, arg8, (uintptr_t)((struct o_102c44bf_v20 *)edi), 0u, (uintptr_t)((uintptr_t *)(*out_eax)), (uintptr_t)((void *)(*out_ecx)), (*out_edi), (*out_esi), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t17 = ((void *)(*out_ecx));
    t18 = (*out_edx);
    t19 = (arg7 * 4u) + 4u;
    *out_eax = t19;
    {
        l_1c.f_0 = eax;
        l_18.f_0 = arg8;
        l_14 = ((struct o_102c44bf_v20 *)edi);
        l_10.f_0 = in_edi;
        t20 = ((uintptr_t *)(XI_AT(-40) png_malloc_warn(t17, (struct o_102c35cd_2 *)arg1, t19, (*out_eax), (*out_edi), t18)));
    }
    t21 = (uintptr_t)((void *)(*out_ecx));
    t22 = (*out_edx);
    arg2->f_b0 = t20;
    if (t20 != 0)
    {
        eax = (uintptr_t)t20;
        edx = t22;
        goto L_102c8383;
    }
    eax = (uintptr_t)t20;
    ecx = t21;
    edx = t22;
E_102c837c:;
    loc_14 = (uintptr_t)(&g_103c98f8);
    goto L_102c83f5;
L_102c8383:;
E_102c8383:;
    ((uintptr_t *)eax)[(int32_t)arg7] = 0u;
    arg_0xc = 0u;
    if (((int32_t)arg7) <= 0)
    {
        goto L_102c83e0;
    }
L_102c838f:;
E_102c838f:;
    t23 = arg9[(int32_t)((uint32_t)arg_0xc)];
    *out_ecx = arg_0xc;
    *out_edx = edx;
    t24 = arg_0xc;
    t25 = ((uint32_t)fn_10317480((uintptr_t)t23, (uintptr_t)arg9, (*out_edx), out_edx));
    t26 = (*out_ecx);
    t27 = (*out_edx);
    {
        l_14 = t23;
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        l_8.f_0 = in_ebx;
        t28 = (uintptr_t)(XI_AT(-32) png_malloc_warn((void *)t26, (struct o_102c35cd_2 *)arg1, t25 + 1u, (*out_eax), (*out_edi), t27));
    }
    t29 = arg_0xc;
    arg2->f_b0[(int32_t)((uint32_t)t29)] = t28;
    if (arg2->f_b0[(int32_t)((uint32_t)t29)] == 0)
    {
        eax = arg2->f_b0[(int32_t)((uint32_t)t29)];
        ecx = t29;
        edx = t29;
        goto L_102c83f0;
    }
    eax = arg2->f_b0[(int32_t)((uint32_t)t29)];
    ecx = t29;
    edx = t29;
    ebx = (uintptr_t)(&arg9[(int32_t)((uint32_t)t24)]);
    edi = t25 + 1u;
E_102c83c9:;
    *out_edx = edx;
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        ((uint32_t)fn_103169e0(-32, 0x0u, eax, ((struct o_10004ed0_0 *)ebx)->f_0, edi, 0u, (*out_eax), (*out_ecx), (*out_edi), (*out_esi), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t30 = (*out_edx);
    arg_0xc = arg_0xc + 1u;
    if (((int32_t)arg_0xc) < ((int32_t)arg7))
    {
        edx = t30;
        goto L_102c838f;
    }
L_102c83e0:;
E_102c83e0:;
    arg2->f_9 = (uint8_t)(arg2->f_9 | 4u);
    arg2->f_b8 = (uint8_t)(arg2->f_b8 | 0x80u);
    goto L_102c83eb;
L_102c83f0:;
E_102c83f0:;
    loc_14 = (uintptr_t)(&g_103c98d0);
    goto L_102c83f5;
    return;
}

#undef png_warning
#undef fn_103169e0
#undef fn_10317480
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_set_pCAL(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26) (XI_SP(a18) png_set_pCAL(((a0) == 0x102c82c6u ? 1u : (a0) == 0x102c82d1u ? 2u : (a0) == 0x102c82f2u ? 3u : (a0) == 0x102c82fcu ? 4u : (a0) == 0x102c834bu ? 5u : (a0) == 0x102c8355u ? 6u : (a0) == 0x102c837cu ? 7u : (a0) == 0x102c8383u ? 8u : (a0) == 0x102c838fu ? 9u : (a0) == 0x102c83c9u ? 10u : (a0) == 0x102c83e0u ? 11u : (a0) == 0x102c83ebu ? 12u : (a0) == 0x102c83f0u ? 13u : (a0) == 0x102c83f5u ? 14u : 0u), (void *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (struct o_102c44bf_v20 **)(uintptr_t)(a7), (struct o_10253850_8 *)(uintptr_t)(a8), (struct o_102c82b6_9 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (uintptr_t)(uintptr_t)(a14), (a15), (struct o_10004eb0_0 *)(uintptr_t)(a16), (struct o_102c44bf_v20 *)(uintptr_t)(a17), (uintptr_t)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26)))
