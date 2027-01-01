/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10114f10 */
#define XI_TYPED
#include "FDtXiReportXiError_10114f10.h"
#include "Allocator_Generic_10311bfb.h"
#include "FDtReportError_1010feb0.h"
#include "fn_10312fd6_10312fd6.h"
#include "operator_delete_10311bf0.h"
#include "xiGetTime_100dbe10.h"

/* not converted yet: FDtXi_fn_10114250 */
#ifdef XI_JUDGE32
#include "FDtXi_fn_10114250_10114250.h"
#ifdef XI_STACK
#define FDtXi_fn_10114250(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15, a16) (FDtXi_fn_10114250)((a0), (struct FDtXi *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#else
#define FDtXi_fn_10114250(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15, a16) (FDtXi_fn_10114250)((a0), (struct FDtXi *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#endif
#else
extern void FDtXi_fn_10114250(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define FDtXi_fn_10114250(sp, ...) (FDtXi_fn_10114250)(__VA_ARGS__)
#endif
/* not converted yet: fn_10312eed */
#ifdef XI_JUDGE32
#include "fn_10312eed_10312eed.h"
#ifdef XI_STACK
#define fn_10312eed(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11) ((uintptr_t)(uint32_t)(fn_10312eed)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
#define fn_10312eed(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11) ((uintptr_t)(uint32_t)(fn_10312eed)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#endif
#else
extern uintptr_t fn_10312eed(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define fn_10312eed(sp, ...) (fn_10312eed)(__VA_ARGS__)
#endif
void FDtXiReportXiError(uint32_t pnx_entry, uintptr_t self, uintptr_t arg1, struct o_10004eb0_0 *arg2, uintptr_t arg3, uint32_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, struct o_100141c0_0 *machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10015cb0_v964 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10010020_4 l_24;
    struct o_10010020_4 l_20;
    struct o_10010020_4 l_1c;
    struct o_10010020_4 l_18;
    struct o_10010020_4 l_14;
    struct o_10010020_4 l_10;
    struct o_10015cb0_v964 l_c;
    struct o_10010020_4 l_8;
#endif
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp = in_ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi = in_edi;
    uintptr_t edx = in_edx;
    uintptr_t esi = in_esi;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    struct o_100141c0_0 *t12;
    uint32_t t13;
    uint32_t t14;
    uintptr_t t15;
    struct o_10004eb0_0 *t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    uint32_t t28;
    uintptr_t t29;
    void *t3;
    uintptr_t t30;
    uintptr_t t4;
    uintptr_t t5;
    void *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_edi = machine_edi;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_esi = l_1c.f_0;
            goto E_10114f24;
        case 2:
            in_eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_edi = machine_edi;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_esi = l_1c.f_0;
            goto E_10114f2c;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_edi = machine_edi;
            goto E_10114f31;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_edi = machine_edi;
            goto E_10114f38;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            goto E_10114f3b;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            goto E_10114f47;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10114f60;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_10114f6c;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            goto E_10114f74;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            goto E_10114f7b;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            goto E_10114f88;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_10114f8d;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_10114f92;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_10114f9f;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_10114fa9;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10114fc8;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10114fce;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10114fd7;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10114fe7;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10114fec;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10114ff8;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10114fff;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10115005;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10115008;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1011500e;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            goto E_10115011;
        default:
            break;
    }
E_10114f10:;
    l_14.f_0 = in_ebx;
    l_18.f_0 = in_ebp;
    l_1c.f_0 = in_esi;
    if (arg1 == 0)
    {
        edx = in_edx;
        edi = in_edi;
        loc_14 = in_ebx;
        loc_18 = in_ebp;
        loc_1c = in_esi;
    }
    else
    {
    E_10114f24:;
        t1 = g_104e1708;
        if (t1 == 0)
        {
            eax = in_eax;
            ecx = self;
            edx = in_edx;
            loc_14 = in_ebx;
            loc_18 = in_ebp;
            loc_1c = in_esi;
        }
        else
        {
        E_10114f2c:;
            *out_eax = in_eax;
            *out_edx = in_edx;
            t2 = (XI_AT(-32) xiGetTime(0u, (void *)self, edx, out_ecx, out_edx));
            t3 = ((void *)(*out_ecx));
            t4 = (*out_edx);
            eax = t2;
            ecx = (uintptr_t)t3;
            edx = t4;
        E_10114f31:;
            l_20.f_0 = eax;
            l_24.f_0 = arg1;
            *out_esi = arg1;
            *out_eax = eax;
            *out_ecx = (uintptr_t)((void *)ecx);
            *out_edx = edx;
            t5 = (FDtReportError(arg1, eax, eax, out_ecx, out_edx), 0u);
            t6 = ((void *)(*out_ecx));
            t7 = (*out_edx);
            eax = t5;
            ecx = (uintptr_t)t6;
            edx = t7;
        E_10114f38:;
            loc_14 = l_14.f_0;
            loc_18 = l_18.f_0;
            loc_1c = l_1c.f_0;
        }
    E_10114f3b:;
        t8 = *((uintptr_t *)&g_104e1958.a_0[0].p_214);
        if (t8 == 0)
        {
            edi = in_edi;
        }
        else
        {
        E_10114f47:;
            l_20.f_0 = in_edi;
            l_c.f_0_4 = 0u;
            l_8.f_0 = 0u;
            l_10.f_0 = 0u;
            l_c.f_0_2 = (uint16_t)((uint16_t)arg1);
            *out_eax = eax;
            *out_edx = edx;
            t9 = (XI_AT(-36) xiGetTime(0u, ((void *)ecx), edx, out_ecx, out_edx));
            t10 = (uint32_t)(*out_ecx);
            t11 = (uint32_t)(*out_edx);
            eax = t9;
            ecx = t10;
            edx = t11;
        E_10114f60:;
            l_10.f_0 = eax;
            if (arg2 == 0)
            {
                ebx = 0u;
            }
            else
            {
            E_10114f6c:;
                if (arg3 == 0)
                {
                    ebx = 0u;
                }
                else
                {
                E_10114f74:;
                    l_24.f_0 = 8u;
                    *out_eax = eax;
                    t12 = ((struct o_100141c0_0 *)(XI_AT(-40) Allocator_Generic(XI_ROOM(8u), out_eax, out_ecx, out_edx)));
                    t13 = (uint32_t)(*out_ecx);
                    t14 = (uint32_t)(*out_edx);
                    eax = (uintptr_t)t12;
                    ecx = t13;
                    edx = t14;
                E_10114f7b:;
                    l_8.f_0 = (uintptr_t)((struct o_100141c0_0 *)eax);
                    if (((struct o_100141c0_0 *)eax) == 0)
                    {
                        ebx = (uintptr_t)((struct o_100141c0_0 *)eax);
                    }
                    else
                    {
                        ebx = (uintptr_t)((struct o_100141c0_0 *)eax);
                    E_10114f88:;
                        if ((uint32_t)arg3 < 0x40u)
                        {
                            edi = arg3;
                        }
                        else
                        {
                        E_10114f8d:;
                            edi = 0x40u;
                        }
                    E_10114f92:;
                        t15 = (((uint32_t)edi + 3u) & 0xffffff00u) | (((uint32_t)edi + 3u) & 0xfcu);
                        l_24.f_0 = t15;
                        *out_eax = t15;
                        t16 = ((struct o_10004eb0_0 *)(XI_AT(-40) fn_10312fd6(t15, out_ecx)));
                        t17 = (*out_ecx);
                        t18 = (*out_edx);
                        eax = (uintptr_t)t16;
                        ecx = t17;
                        edx = t18;
                        ebp = (uint32_t)edi + 3u;
                    E_10114f9f:;
                        ((struct o_1001b0f0_v31 *)ebx)->f_4 = eax;
                        if (eax == 0)
                        {
                        E_10114fc8:;
                            l_24.f_0 = ebx;
                            *out_eax = eax;
                            t20 = (uint32_t)(XI_AT(-40) operator_delete(ebx, out_eax, out_ecx));
                            t21 = (*out_edx);
                            eax = t20;
                            edx = t21;
                        E_10114fce:;
                            l_8.f_0 = 0u;
                            ebx = 0u;
                        }
                        else
                        {
                        E_10114fa9:;
                            t19 = edi;
                            esi = (uintptr_t)arg2;
                            edi = (uintptr_t)((struct o_10004eb0_0 *)eax);
                            ecx = (uint32_t)t19 >> 2u;
                            while ((uint32_t)ecx)
                            {
                                ((struct o_10004ed0_0 *)edi)->f_0 = ((struct o_10004ed0_0 *)esi)->f_0;
                                esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                                ecx--;
                            }
                            ecx = (uint32_t)t19 & 3u;
                            while ((uint32_t)ecx)
                            {
                                ((struct o_100179e0_v36 *)edi)->f_0_1 = (uint8_t)((struct o_100179e0_v36 *)esi)->f_0_1;
                                esi = (uint32_t)esi + (in_df ? (-1) : 1u);
                                edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                                ecx--;
                            }
                            *((uint8_t *)((unsigned char *)&l_c.f_0_4 + 3)) = (uint8_t)(((uint32_t)ebp >> 2u) & 0x1fu);
                            eax = (((uint32_t)ebp >> 2u) & 0xffffff00u) | (((uint32_t)ebp >> 2u) & 0x1fu);
                            edx = t19;
                        }
                    }
                }
            }
        E_10114fd7:;
            l_24.f_0 = (uintptr_t)(&l_10);
            t22 = *((uintptr_t *)&g_104e1958.a_0[0].p_214);
            *out_eax = (FDtXi_fn_10114250(-40, 0x0u, t22, (uintptr_t)(&l_10), edi, edx, esi, ebx, edi, esi, (uintptr_t)(&l_10), out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
            t23 = (*out_ecx);
            t24 = (*out_edx);
            ecx = t23;
            edx = t24;
        E_10114fe7:;
            if (ebx == 0)
            {
                edi = l_20.f_0;
                loc_14 = l_14.f_0;
                loc_18 = l_18.f_0;
                loc_1c = l_1c.f_0;
            }
            else
            {
                edi = l_20.f_0;
            E_10114fec:;
                t25 = (uint32_t)(*((uintptr_t *)ebx)) - 1u;
                t26 = *((uintptr_t *)ebx);
                *((uintptr_t *)ebx) = t25;
                if ((uint32_t)t26 >= 2u)
                {
                    edx = t25;
                    loc_14 = l_14.f_0;
                    loc_18 = l_18.f_0;
                    loc_1c = l_1c.f_0;
                }
                else
                {
                    edx = t25;
                E_10114ff8:;
                    if (((struct o_1001b0f0_v31 *)ebx)->f_4 == 0)
                    {
                        eax = ((struct o_1001b0f0_v31 *)ebx)->f_4;
                    }
                    else
                    {
                        eax = ((struct o_1001b0f0_v31 *)ebx)->f_4;
                    E_10114fff:;
                        l_20.f_0 = eax;
                        *out_ebx = ebx;
                        *out_eax = eax;
                        t27 = ((uint32_t)fn_10312eed(-36, ecx, eax, ebp, ebx, edi, edx, esi, 0u, out_eax, out_ecx, out_edx));
                        t28 = (uint32_t)(*out_ecx);
                        t29 = (*out_edx);
                        eax = t27;
                        ecx = t28;
                        edx = t29;
                    E_10115005:;
                    }
                E_10115008:;
                    l_20.f_0 = ebx;
                    *out_eax = (XI_AT(-36) operator_delete(ebx, out_eax, out_ecx));
                    t30 = (*out_edx);
                    edx = t30;
                E_1011500e:;
                    loc_14 = l_14.f_0;
                    loc_18 = l_18.f_0;
                    loc_1c = l_1c.f_0;
                }
            }
        }
    }
E_10115011:;
    *out_ebx = loc_14;
    *out_esi = loc_1c;
    *out_edi = edi;
    *out_ebp = loc_18;
    *out_edx = edx;
    return;
}

#undef FDtXi_fn_10114250
#undef fn_10312eed
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtXiReportXiError(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) (XI_SP(a16) FDtXiReportXiError(((a0) == 0x10114f24u ? 1u : (a0) == 0x10114f2cu ? 2u : (a0) == 0x10114f31u ? 3u : (a0) == 0x10114f38u ? 4u : (a0) == 0x10114f3bu ? 5u : (a0) == 0x10114f47u ? 6u : (a0) == 0x10114f60u ? 7u : (a0) == 0x10114f6cu ? 8u : (a0) == 0x10114f74u ? 9u : (a0) == 0x10114f7bu ? 10u : (a0) == 0x10114f88u ? 11u : (a0) == 0x10114f8du ? 12u : (a0) == 0x10114f92u ? 13u : (a0) == 0x10114f9fu ? 14u : (a0) == 0x10114fa9u ? 15u : (a0) == 0x10114fc8u ? 16u : (a0) == 0x10114fceu ? 17u : (a0) == 0x10114fd7u ? 18u : (a0) == 0x10114fe7u ? 19u : (a0) == 0x10114fecu ? 20u : (a0) == 0x10114ff8u ? 21u : (a0) == 0x10114fffu ? 22u : (a0) == 0x10115005u ? 23u : (a0) == 0x10115008u ? 24u : (a0) == 0x1011500eu ? 25u : (a0) == 0x10115011u ? 26u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10004eb0_0 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (struct o_100141c0_0 *)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23)))
