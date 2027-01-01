/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c85f7 */
#define XI_TYPED
#include "png_set_iCCP_102c85f7.h"
#include "png_malloc_102c43fc.h"

/* not converted yet: png_free_data */
#ifdef XI_JUDGE32
#include "png_free_data_102c379b.h"
#ifdef XI_STACK
#define png_free_data(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20) (png_free_data)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20))
#else
#define png_free_data(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20) (png_free_data)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20))
#endif
#else
extern void png_free_data(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define png_free_data(sp, ...) (png_free_data)(__VA_ARGS__)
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
/* not converted yet: fn_10317500 */
#ifdef XI_JUDGE32
#include "fn_10317500_10317500.h"
#ifdef XI_STACK
#define fn_10317500(sp, a0, a1, a2, a3, a4, a6) ((uintptr_t)(uint32_t)(fn_10317500)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6)))
#else
#define fn_10317500(sp, a0, a1, a2, a3, a4, a6) ((uintptr_t)(uint32_t)(fn_10317500)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t fn_10317500(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define fn_10317500(sp, ...) (fn_10317500)(__VA_ARGS__)
#endif
void png_set_iCCP(uint32_t pnx_entry, void *self, uint32_t arg4, uintptr_t arg5, uintptr_t arg6, uintptr_t arg1, struct o_102c85f7_6 *arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_2c;
    struct o_10010020_4 l_28;
    struct o_10010020_4 l_24;
    struct o_100013c0_t3 l_20;
    struct o_10010020_4 l_1c;
    struct o_10010020_4 l_14;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_df = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    void *t14;
    uintptr_t t15;
    uint32_t t16;
    void *t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102c8606;
        case 2:
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102c860d;
        case 3:
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102c8612;
        case 4:
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102c8617;
        case 5:
            in_ebx = machine_ebx;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102c868a;
        default:
            break;
    }
    if (arg1 != 0)
    {
    E_102c8606:;
        if (arg2 != 0)
        {
        E_102c860d:;
            if (((uint32_t)arg_0xc) != 0u)
            {
            E_102c8612:;
                if (arg5 != 0)
                {
                E_102c8617:;
                    t1 = (uint32_t)arg_0xc;
                    *out_ecx = (uintptr_t)self;
                    *out_edx = in_edx;
                    t2 = ((uint32_t)fn_10317480(t1, 0u, (*out_edx), out_edx));
                    t3 = (*out_ecx);
                    t4 = (*out_edx);
                    *out_eax = t2 + 1u;
                    {
                        l_14.f_0 = t1;
                        pnx_callee_eax = (*out_eax);
                        t5 = (XI_AT(-32) png_malloc(0u, (void *)t3, (struct o_102c43fc_2 *)arg1, t2 + 1u, (*out_ebx), (*out_edi), t4, (*out_esi), (*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                    }
                    t6 = (uint32_t)(*out_ecx);
                    t7 = (*out_edx);
                    t8 = (uint32_t)arg_0xc;
                    *out_edi = t5;
                    *out_ecx = t6;
                    {
                        l_20.f_0 = t8;
                        l_1c.f_0 = arg1;
                        t9 = ((uint32_t)fn_10317500(-40, (*out_ecx), t5, (*out_eax), (*out_edi), t7, &pnx_callee_edi));
                    }
                    t10 = (*out_ecx);
                    t11 = (*out_edx);
                    t12 = (*out_edi);
                    {
                        l_24.f_0 = t5;
                        pnx_callee_eax = (*out_eax);
                        t13 = (XI_AT(-48) png_malloc(0u, (void *)t10, (struct o_102c43fc_2 *)arg1, arg6, (*out_ebx), (*out_edi), t11, (*out_esi), (*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                    }
                    t14 = ((void *)(*out_ecx));
                    t15 = (*out_edx);
                    arg_0xc = t13;
                    *out_ecx = (uintptr_t)t14;
                    *out_edx = t15;
                    {
                        l_2c.f_0 = arg1;
                        l_28.f_0 = arg6;
                        t16 = ((uint32_t)fn_103169e0(-60, 0x0u, t13, arg5, arg6, 0u, (*out_eax), (uintptr_t)((void *)(*out_ecx)), (*out_edi), (*out_esi), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                    }
                    t17 = ((void *)(*out_ecx));
                    t18 = (*out_edx);
                    {
                        pnx_callee_eax = (*out_eax);
                        (png_free_data(-76, 0x0u, (uintptr_t)t17, 0u, arg1, 0x10u, (uint32_t)(*out_ebp), (*out_ebx), (*out_edi), t18, (*out_esi), (*out_edi), (*out_esi), (uintptr_t)arg2, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
                    }
                    t19 = arg_0xc;
                    arg2->f_b8 = (uint32_t)(arg2->f_b8 | 0x10u);
                    arg2->f_9 = (uint8_t)(arg2->f_9 | 0x10u);
                    arg2->f_c8 = t19;
                    arg2->f_c4 = t12;
                    arg2->f_cc = arg6;
                    arg2->f_d0 = (uint8_t)((uint8_t)arg4);
                }
            }
        }
    }
E_102c868a:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}

#undef png_free_data
#undef fn_103169e0
#undef fn_10317480
#undef fn_10317500
#undef l_14
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_set_iCCP(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) (XI_SP(a14) png_set_iCCP(((a0) == 0x102c8606u ? 1u : (a0) == 0x102c860du ? 2u : (a0) == 0x102c8612u ? 3u : (a0) == 0x102c8617u ? 4u : (a0) == 0x102c868au ? 5u : 0u), (void *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_102c85f7_6 *)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (a11), (a12), (a13), (uintptr_t)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22)))
