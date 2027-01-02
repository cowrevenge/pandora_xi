/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10114320 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FDtXiErrorReportCtrl_WriteOut_10114320.h"
#include "FDtXi_fn_10114120_10114120.h"
#include "TextInputFiles_FileMngQueuePath3F4Kind3_101c4900.h"
#include "XiFileManager_isWritingSysFile_101c4aa0.h"
#include "fn_10312eed_10312eed.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
void FDtXiErrorReportCtrl_WriteOut(uint32_t pnx_entry, struct o_10114320_1 *self, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, struct o_10114320_1 *machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t in_fs_base)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_n22150 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6146 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_n22150 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uintptr_t loc_28;
    uintptr_t loc_8;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    struct o_10001520_v178 *t7;
    uint32_t t8;
    struct o_10001520_v178 *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_esi = l_20.f_0;
            goto E_10114344;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_esi = l_20.f_0;
            goto E_10114352;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_10114366;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            self = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_10114371;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_8 = (uintptr_t)(*(&l_10.f_8));
            goto E_10114372;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_14 = l_14.f_0;
            loc_8 = (uintptr_t)(*(&l_10.f_8));
            goto E_10114386;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1011439b;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101143d9;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101143fc;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101143ff;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10114403;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10114407;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10114413;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1011441e;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            goto E_10114427;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            goto E_10114434;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_8 = (uintptr_t)(*(&l_10.f_8));
            goto E_1011443c;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_14 = l_14.f_0;
            loc_8 = (uintptr_t)(*(&l_10.f_8));
            goto E_10114445;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_14 = l_14.f_0;
            loc_8 = (uintptr_t)(*(&l_10.f_8));
            goto E_1011444f;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_14 = l_14.f_0;
            loc_8 = (uintptr_t)(*(&l_10.f_8));
            goto E_1011445b;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_14 = l_14.f_0;
            loc_8 = (uintptr_t)(*(&l_10.f_8));
            goto E_10114483;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_14 = l_14.f_0;
            loc_8 = (uintptr_t)(*(&l_10.f_8));
            goto E_1011448f;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_14 = l_14.f_0;
            loc_8 = (uintptr_t)(*(&l_10.f_8));
            goto E_101144c2;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_14 = l_14.f_0;
            loc_8 = (uintptr_t)(*(&l_10.f_8));
            goto E_101144d9;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_8 = (uintptr_t)(*(&l_10.f_8));
            goto E_101144f1;
        default:
            break;
    }
    l_18.f_0 = in_ebx;
    l_1c.f_0 = in_ebp;
    l_20.f_0 = in_esi;
    t1 = (self->f_10a - self->f_108) & 0xfu;
    if (((uint16_t)t1) == 0u)
    {
        edi = in_edi;
        loc_18 = in_ebx;
        loc_1c = in_ebp;
        loc_20 = in_esi;
    }
    else
    {
        edx = ((uint32_t)in_edx & 0xffffff00u) | self->f_108;
        esi = t1;
    E_10114344:;
        if (g_10662dcc == 0)
        {
            edi = in_edi;
            loc_18 = in_ebx;
            loc_1c = in_ebp;
            loc_20 = in_esi;
        }
        else
        {
            ecx = g_10662dcc;
        E_10114352:;
            l_24.f_0 = (uintptr_t)(&self->p_238);
            *out_eax = (uintptr_t)(&self->p_238);
            *out_edx = edx;
            {
                *out_ecx = ecx;
                t2 = (XI_AT(-40) XiFileManager_isWritingSysFile((*out_eax), out_ecx, out_edx, (uintptr_t)(&self->p_238)));
            }
            t3 = (*out_ecx);
            t4 = (*out_edx);
            if (((uint8_t)t2) != 0u)
            {
                edi = in_edi;
                loc_18 = in_ebx;
                loc_1c = in_ebp;
                loc_20 = in_esi;
            }
            else
            {
                eax = t2;
                ecx = t3;
                edx = t4;
            E_10114366:;
                if (((uint16_t)esi) == 0u)
                {
                    edi = in_edi;
                    loc_18 = l_18.f_0;
                    loc_1c = l_1c.f_0;
                    loc_20 = l_20.f_0;
                }
                else
                {
                E_10114371:;
                    l_24.f_0 = in_edi;
                    ebp = 0u;
                    loc_24 = in_edi;
                    loc_8 = (uintptr_t)(*(&l_10.f_8));
                L_10114372:;
                E_10114372:;
                    l_14.f_0 = (uint32_t)((uint32_t)esi + 0xffffu);
                    if (((uint16_t)ebp) >= 4u)
                    {
                        goto L_10114445;
                    }
                    loc_14 = (uint32_t)esi + 0xffffu;
                    esi = (uint32_t)esi + 0xffffu;
                E_10114386:;
                    l_28.f_0 = (uintptr_t)(&l_10);
                    (XI_AT(-44) FDtXi_fn_10114120(0u, (struct o_10114120_1 *)self, (struct o_10052800_0 *)(&l_10), eax, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebp), (struct o_10114120_10 *)(*out_ebx), (struct o_10114120_1 *)(*out_edi), (struct o_10114120_12 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, in_fs_base));
                    t5 = (*out_edx);
                    if (((uint16_t)(*(&l_10.f_4))) == 0u)
                    {
                        ecx = *(&l_10.f_4);
                        edx = t5;
                    E_101143ff:;
                        eax = (uintptr_t)(*(&l_10.f_8));
                    }
                    else
                    {
                        ecx = *(&l_10.f_4);
                    E_1011439b:;
                        t6 = (uint32_t)l_10.f_0;
                        *(uintptr_t *)((unsigned char *)self + XI_BY(0x110, 0x194) + ((uint16_t)ebp) * XI_BY(72, 144)) = t6;
                        *(uintptr_t *)((unsigned char *)self + XI_BY(0x114, 0x19c) + ((uint16_t)ebp) * XI_BY(72, 144)) = ecx;
                        t7 = (struct o_10001520_v178 *)(((unsigned char *)self + XI_BY(0x118, 0x1a4) + ((uint16_t)ebp) * XI_BY(72, 144)));
                        edi = (uintptr_t)t7;
                        eax = 0u;
                        ecx = 0x10u;
                        while ((uint32_t)ecx)
                        {
                            ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
                            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                            ecx--;
                        }
                        if (((uint32_t)((struct o_10005a40_v6146 *)((unsigned char *)&l_10.f_4 + 2))->f_0 & 0xff00u) == 0u)
                        {
                            eax = (uintptr_t)(*(&l_10.f_8));
                            ecx = ((struct o_10005a40_v6146 *)((unsigned char *)&l_10.f_4 + 2))->f_0;
                            edx = (uintptr_t)t7;
                        }
                        else
                        {
                            eax = (uintptr_t)(*(&l_10.f_8));
                            ecx = ((struct o_10005a40_v6146 *)((unsigned char *)&l_10.f_4 + 2))->f_0;
                            edx = (uintptr_t)t7;
                        E_101143d9:;
                            t8 = (((uint16_t)ecx) >> 8u) << 2u;
                            t9 = ((struct o_100e0d50_v510 *)eax)->f_4;
                            esi = (uintptr_t)t9;
                            edi = (uintptr_t)((struct o_10001520_v178 *)edx);
                            ecx = t8 >> 2u;
                            while ((uint32_t)ecx)
                            {
                                ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                                esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                                ecx--;
                            }
                            ecx = t8 & 3u;
                            while (ecx)
                            {
                                *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
                                esi = (uint32_t)esi + (in_df ? (-1) : 1u);
                                edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                                ecx--;
                            }
                            edx = t8;
                            esi = l_14.f_0;
                        }
                    E_101143fc:;
                        ebp = (uint32_t)ebp + 1u;
                    }
                E_10114403:;
                    if (eax == 0)
                    {
                        loc_8 = (uintptr_t)(*(&l_10.f_8));
                    }
                    else
                    {
                    E_10114407:;
                        t10 = (uint32_t)((struct o_10114320_v268 *)eax)->f_0 - 1u;
                        t11 = ((struct o_10114320_v268 *)eax)->f_0;
                        ((struct o_10114320_v268 *)eax)->f_0 = t10;
                        if ((uint32_t)t11 >= 2u)
                        {
                            ecx = t11;
                            edx = t10;
                        }
                        else
                        {
                            ecx = t11;
                            edx = t10;
                        E_10114413:;
                            if ((*(&l_10.f_8))->f_4 == 0)
                            {
                                eax = (uintptr_t)(*(&l_10.f_8))->f_4;
                            }
                            else
                            {
                                eax = (uintptr_t)(*(&l_10.f_8))->f_4;
                            E_1011441e:;
                                l_28.f_0 = eax;
                                *out_ebx = (uintptr_t)self;
                                *out_eax = eax;
                                {
                                    l_24.f_0 = l_24.f_0;
                                    l_20.f_0 = l_20.f_0;
                                    t12 = (uint32_t)(XI_AT(-44) fn_10312eed((void *)ecx, eax, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (struct o_10005a40_v6732 *)in_fs_base, &pnx_callee_eax, out_ecx, out_edx));
                                }
                                t13 = (*out_edx);
                                eax = t12;
                                edx = t13;
                            }
                        E_10114427:;
                            t14 = (uintptr_t)(*(&l_10.f_8));
                            l_28.f_0 = t14;
                            *out_eax = eax;
                            t15 = (XI_AT(-44) operator_delete(t14, &pnx_callee_eax, out_ecx));
                            t16 = (*out_ecx);
                            t17 = (*out_edx);
                            eax = t15;
                            ecx = t16;
                            edx = t17;
                        }
                    E_10114434:;
                        *(&l_10.f_8) = 0;
                        loc_8 = 0u;
                    }
                E_1011443c:;
                    if (((uint16_t)esi) != 0u)
                    {
                        loc_24 = l_24.f_0;
                        goto L_10114372;
                    }
                    loc_24 = l_24.f_0;
                L_10114445:;
                E_10114445:;
                    if (((uint16_t)ebp) == 0u)
                    {
                        edi = loc_24;
                        loc_18 = l_18.f_0;
                        loc_1c = l_1c.f_0;
                        loc_20 = l_20.f_0;
                    }
                    else
                    {
                        edi = loc_24;
                    E_1011444f:;
                        if ((uint32_t)self->f_234 <= 0x2710u)
                        {
                        E_101144c2:;
                            l_24.f_0 = 1u;
                            t21 = ((uint16_t)ebp) * 0x48u;
                            l_28.f_0 = t21;
                            l_2c.f_0 = (uintptr_t)(&self->a_110[0]);
                            esi = t21;
                            loc_28 = t21;
                            loc_24 = 1u;
                        }
                        else
                        {
                        E_1011445b:;
                            t18 = self->f_232_1;
                            t19 = self->f_230;
                            self->f_234 = 0u;
                            self->f_232_2 = (uint16_t)((t18 + 1u) & 7u);
                            if (((uint16_t)t19) != ((t18 + 1u) & 7u))
                            {
                                eax = (t18 + 1u) & 7u;
                                ecx = ((uint32_t)ecx & 0xffff0000u) | t19;
                            }
                            else
                            {
                                eax = (t18 + 1u) & 7u;
                                ecx = ((uint32_t)ecx & 0xffff0000u) | t19;
                            E_10114483:;
                                self->f_230 = (uint16_t)((((uint8_t)ecx) + 1u) & 7u);
                                ecx = (((uint8_t)ecx) + 1u) & 7u;
                            }
                        E_1011448f:;
                            l_24.f_0 = (uint32_t)((uint16_t)eax);
                            l_28.f_0 = (uintptr_t)(&g_1036c084);
                            l_2c.f_0 = (uintptr_t)(&self->p_238);
                            *out_ebx = (uintptr_t)self;
                            {
                                l_24.f_0 = (uint32_t)((uint16_t)eax);
                                l_20.f_0 = l_20.f_0;
                                l_1c.f_0 = l_1c.f_0;
                                pnx_callee_eax = (*out_eax);
                                ((uint32_t)fn_10312031(-48, 0x0u, (*out_ecx), (uintptr_t)(&self->p_238), (uintptr_t)(&g_1036c084), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&self->p_238), (uintptr_t)(&g_1036c084)));
                            }
                            l_24.f_0 = 0u;
                            t20 = ((uint16_t)ebp) * 0x48u;
                            l_28.f_0 = t20;
                            l_2c.f_0 = (uintptr_t)(&self->a_110[0]);
                            edx = (uintptr_t)(&self->a_110[0]);
                            esi = t20;
                            loc_28 = t20;
                            loc_24 = 0u;
                        }
                    E_101144d9:;
                        l_30.f_0 = (uintptr_t)(&self->p_238);
                        {
                            *out_ecx = g_10662dcc;
                            (XI_AT(-52) TextInputFiles_FileMngQueuePath3F4Kind3((*out_eax), (uintptr_t)(&self->p_238), (uintptr_t)(&self->a_110[0]), out_ecx, out_edx, loc_28, loc_24));
                        }
                        self->f_234 = (uint32_t)((uint32_t)esi + (uint32_t)self->f_234);
                        loc_18 = l_18.f_0;
                        loc_1c = l_1c.f_0;
                        loc_20 = l_20.f_0;
                    }
                }
            }
        }
    }
E_101144f1:;
    *out_ebx = loc_18;
    *out_esi = loc_20;
    *out_edi = edi;
    *out_ebp = loc_1c;
    return;
}

#undef fn_10312031
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtXiErrorReportCtrl_WriteOut(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a12) FDtXiErrorReportCtrl_WriteOut(((a0) == 0x10114344u ? 1u : (a0) == 0x10114352u ? 2u : (a0) == 0x10114366u ? 3u : (a0) == 0x10114371u ? 4u : (a0) == 0x10114372u ? 5u : (a0) == 0x10114386u ? 6u : (a0) == 0x1011439bu ? 7u : (a0) == 0x101143d9u ? 8u : (a0) == 0x101143fcu ? 9u : (a0) == 0x101143ffu ? 10u : (a0) == 0x10114403u ? 11u : (a0) == 0x10114407u ? 12u : (a0) == 0x10114413u ? 13u : (a0) == 0x1011441eu ? 14u : (a0) == 0x10114427u ? 15u : (a0) == 0x10114434u ? 16u : (a0) == 0x1011443cu ? 17u : (a0) == 0x10114445u ? 18u : (a0) == 0x1011444fu ? 19u : (a0) == 0x1011445bu ? 20u : (a0) == 0x10114483u ? 21u : (a0) == 0x1011448fu ? 22u : (a0) == 0x101144c2u ? 23u : (a0) == 0x101144d9u ? 24u : (a0) == 0x101144f1u ? 25u : 0u), (struct o_10114320_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_10114320_1 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t)(uintptr_t)(a20)))
