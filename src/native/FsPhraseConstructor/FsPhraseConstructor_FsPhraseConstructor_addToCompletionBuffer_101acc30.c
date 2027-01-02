/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101acc30 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsPhraseConstructor_FsPhraseConstructor_addToCompletionBuffer_101acc30.h"
#include "FsPhraseConstructor_FsPhraseConstructor_addString_101abc50.h"
#include "FsPhraseConstructor_FsPhraseConstructor_finalizeCompletionBuffer_101acfb0.h"
#include "FsPhraseConstructor_fn_101acf40_101acf40.h"
#include "FsPhraseConstructor_fn_101acf60_101acf60.h"
#include "FsPhraseConstructor_fn_101acf70_101acf70.h"
#include "FsTextInput_IsMarkerAt_101ad1b0.h"
#include "TextInputFiles_GetUsed_101bc9b0.h"

uint32_t FsPhraseConstructor_FsPhraseConstructor_addToCompletionBuffer(uint32_t pnx_entry, uintptr_t self, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uint32_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, struct o_101acc30_17 *machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uint32_t arg_0x5, uint32_t arg_0x6, uint32_t arg_0x7, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_64 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10008020_v134 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_n23214 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005130_v217 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_101acc30_17 *)(uintptr_t)(xi_my + (-52)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 ((uintptr_t *)(uintptr_t)(xi_my + (4)))
#else
    struct o_100013c0_t3 l_64;
    struct o_100013c0_t3 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_100013c0_t3 l_54;
    struct o_100013c0_t3 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_10005a40_v6146 l_48;
    struct o_10008020_v134 l_44;
    struct o_n23214 l_40;
    struct o_10005a40_v6146 l_3c;
    struct o_10005130_v217 l_38;
    struct o_101acc30_17 l_34;
    struct o_10005a40_v6146 l_4;
    uintptr_t arg_at_4[32];
    arg_at_4[0] = arg_0x4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_4;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    struct o_100083d0_v160 *t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uint32_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_54.f_0;
            in_esi = l_50.f_0;
            in_ebp = l_4c.f_0;
            in_ebx = l_48.f_0;
            *out_ebp = l_4c.f_0;
            *out_ebx = l_48.f_0;
            *out_edi = l_54.f_0;
            *out_esi = l_50.f_0;
            goto E_101acc44;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101acc55;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101accb8;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101accc4;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101accd2;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101accd6;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101accf2;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101acd09;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101acd2b;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101acd43;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101acd55;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101acd69;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_4 = l_4.f_0;
            goto E_101acd6f;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101acd7c;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101acdad;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_4 = l_4.f_0;
            goto E_101acdbf;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101acdc4;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_4 = l_4.f_0;
            goto E_101acdc5;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_4 = l_4.f_0;
            goto E_101acdcd;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_4 = l_4.f_0;
            goto E_101acdcf;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_4 = l_4.f_0;
            goto E_101acdd7;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_4 = l_4.f_0;
            goto E_101ace09;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_4 = l_4.f_0;
            goto E_101ace1a;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_4 = l_4.f_0;
            goto E_101ace26;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_4 = l_4.f_0;
            goto E_101ace39;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            goto E_101ace92;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101ace9f;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101aceab;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_4 = l_4.f_0;
            goto E_101acebc;
        case 30:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_4 = l_4.f_0;
            goto E_101acec5;
        case 31:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_4 = l_4.f_0;
            goto E_101acee6;
        case 32:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_4 = l_4.f_0;
            goto E_101acef0;
        case 33:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_4 = l_4.f_0;
            goto E_101acefa;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_4 = l_4.f_0;
            goto E_101acf16;
        default:
            break;
    }
    l_48.f_0 = in_ebx;
    l_4c.f_0 = in_ebp;
    l_50.f_0 = in_esi;
    l_54.f_0 = in_edi;
    eax = in_eax;
    edx = in_edx;
    ebp = 0xcu;
    edi = (uintptr_t)(&l_34);
L_101acc44:;
E_101acc44:;
    l_58.f_0 = 0u;
    l_5c.f_0 = 0u;
    l_60.f_0 = 0u;
    l_64.f_0 = 0u;
    *out_eax = eax;
    t1 = FsPhraseConstructor_fn_101acf40((struct o_101acf40_0 *)((struct o_101acc30_v238 *)edi), 0u, 0u, 0u, 0u);
    t2 = (*out_edx);
    if (ebp != 1u)
    {
        eax = t1;
        edx = t2;
        ebp = (uint32_t)ebp - 1u;
        edi = (uintptr_t)(((unsigned char *)((struct o_101acc30_v238 *)edi) + XI_BY(0x4, 0x8)));
        goto L_101acc44;
    }
    edx = t2;
E_101acc55:;
    l_4.f_0 = 0u;
    t3 = arg_0x4;
    l_44.f_0_1 = (uint8_t)0u;
    t4 = ((struct o_101acc30_20 *)t3)->f_0;
    *((uint8_t *)((unsigned char *)&l_44.f_0_4 + 1)) = (uint8_t)0u;
    *((uint8_t *)((unsigned char *)&l_44.f_0_4 + 2)) = (uint8_t)0u;
    *((uint8_t *)((unsigned char *)&l_44.f_0_4 + 3)) = (uint8_t)0u;
    *out_eax = (uintptr_t)t4;
    *out_edx = edx;
    t5 = XI_CALL_AT(-84, (uintptr_t)t4->f_10, 0x12u, (uintptr_t)0u, (uintptr_t)t3, (uintptr_t)0u, 0u);
    t6 = (*out_edx);
    {
        pnx_callee_eax = (*out_eax);
        t7 = (TextInputFiles_GetUsed((struct o_10145760_0 *)t3, &pnx_callee_eax), pnx_callee_eax);
    }
    t8 = ((struct o_101acc30_20 *)t3)->f_14;
    l_40.f_0_1 = (uint8_t)0u;
    *((uint8_t *)((unsigned char *)&l_40.a_0_4[0] + 1)) = (uint8_t)0u;
    ((struct o_1014a460_v24 *)((unsigned char *)&l_40.a_0_4[0] + 2))->f_0_1 = (uint8_t)0u;
    *((uint8_t *)((unsigned char *)&l_40.a_0_4[0] + 3)) = (uint8_t)0u;
    l_38.a_0[0] = t8;
    l_3c.f_0 = t7;
    t9 = l_40.a_0_4[0];
    l_40.a_0_4[0] = t9;
    *out_edx = t9;
    {
        pnx_callee_eax = t7;
        t10 = (FsPhraseConstructor_fn_101acf60((struct o_101acf60_0 *)(&l_40), &pnx_callee_eax), pnx_callee_eax);
    }
    t11 = (*out_edx);
    *out_edx = t11;
    {
        pnx_callee_eax = t10;
        t12 = (FsPhraseConstructor_fn_101acf60((struct o_101acf60_0 *)(&l_38), &pnx_callee_eax), pnx_callee_eax);
    }
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if (((uint8_t)t12) != ((uint8_t)t10))
    {
        ecx = t13;
        ebx = (uint8_t)t10;
        ebp = t5;
        goto L_101accf2;
    }
    eax = t12;
    ecx = t13;
    edx = t14;
    ebx = (uint8_t)t10;
    ebp = t5;
E_101accb8:;
    if ((*((uint8_t *)((unsigned char *)&l_38.a_0[0] + 1))) != (*((uint8_t *)((unsigned char *)&l_40.a_0_4[0] + 1))))
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&l_40.a_0_4[0] + 1)));
        goto L_101accf2;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&l_38.a_0[0] + 1)));
    ecx = ((uint32_t)ecx & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&l_40.a_0_4[0] + 1)));
E_101accc4:;
    if (((uint8_t)(*((uint16_t *)((unsigned char *)&l_38.a_0[0] + 2)))) != ((uint8_t)((struct o_1014a460_v24 *)((unsigned char *)&l_40.a_0_4[0] + 2))->f_0_2))
    {
        ecx = ((uint32_t)ecx & 0xffff0000u) | ((struct o_1014a460_v24 *)((unsigned char *)&l_40.a_0_4[0] + 2))->f_0_2;
        goto L_101accf2;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | (*((uint16_t *)((unsigned char *)&l_38.a_0[0] + 2)));
    ecx = ((uint32_t)ecx & 0xffff0000u) | ((struct o_1014a460_v24 *)((unsigned char *)&l_40.a_0_4[0] + 2))->f_0_2;
E_101accd2:;
    if (((uint8_t)((uint32_t)eax >> 8u)) != ((uint8_t)((uint32_t)ecx >> 8u)))
    {
        goto L_101accf2;
    }
E_101accd6:;
    t15 = l_3c.f_0;
    l_58.f_0 = t15;
    l_5c.f_0 = ebp;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t16 = (XI_AT(-96) FsPhraseConstructor_FsPhraseConstructor_addString(0u, self, ebp, t15, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (struct o_10004f10_18 *)(*out_edi), (struct o_10001520_v178 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    *out_ebx = l_48.f_0;
    *out_esi = l_50.f_0;
    *out_edi = l_54.f_0;
    *out_ebp = l_4c.f_0;
    return (uint8_t)t16;
L_101accf2:;
E_101accf2:;
    t17 = ((struct o_101acc30_20 *)arg_0x4)->f_14;
    l_38.a_0[0] = t17;
    if (((uint32_t)t17 >> 0x18u) == 0u)
    {
        eax = t17;
        edx = arg_0x4;
        goto L_101ace9f;
    }
E_101acd09:;
    if (((int32_t)(((uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0xa50, 0xe6c))) + (*(uint32_t *)((unsigned char *)self + XI_BY(0xc74, 0x10ac)))) + (uint32_t)l_3c.f_0)) > ((int32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0xa54, 0xe74)))))
    {
        eax = *(uintptr_t *)((unsigned char *)self + XI_BY(0xa54, 0xe74));
        goto L_101ace92;
    }
    eax = *(uintptr_t *)((unsigned char *)self + XI_BY(0xa54, 0xe74));
    ebx = l_3c.f_0;
E_101acd2b:;
    if (((int32_t)(((uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x888, 0xc98))) + (uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0xc70, 0x10a4)))) + 6u)) > ((int32_t)eax))
    {
        goto L_101ace92;
    }
    ecx = *(uintptr_t *)((unsigned char *)self + XI_BY(0xc70, 0x10a4));
    edx = ((uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x888, 0xc98))) + (uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0xc70, 0x10a4)))) + 6u;
E_101acd43:;
    t18 = *(uint32_t *)((unsigned char *)self + 1);
    l_38.a_0[0] = t18;
    if (((int32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0xa4, 0x148)))) >= 12)
    {
        eax = *(uintptr_t *)((unsigned char *)self + XI_BY(0xa4, 0x148));
    }
    else
    {
        eax = *(uintptr_t *)((unsigned char *)self + XI_BY(0xa4, 0x148));
    E_101acd55:;
        l_58.f_0 = (uintptr_t)(&l_38);
        *out_eax = eax;
        t19 = FsPhraseConstructor_fn_101acf70((struct o_101acf40_0 *)(((unsigned char *)self + XI_BY(0x74, 0xe8) + ((int32_t)((uint32_t)eax)) * XI_BY(4, 8))), (uintptr_t)(&l_38));
        t20 = (*out_ecx);
        t21 = (*out_edx);
        *(uintptr_t *)((unsigned char *)self + XI_BY(0xa4, 0x148)) = (uint32_t)((uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0xa4, 0x148))) + 1u);
        eax = t19;
        ecx = t20;
        edx = t21;
    }
E_101acd69:;
    if (((int32_t)ebx) <= 0)
    {
        loc_4 = l_4.f_0;
        goto L_101acdcf;
    }
    edi = 0u;
    loc_4 = l_4.f_0;
L_101acd6f:;
E_101acd6f:;
    l_58.f_0 = edi;
    l_5c.f_0 = ebp;
    *out_eax = eax;
    *out_ecx = self;
    *out_edx = edx;
    t22 = (uint32_t)FsTextInput_IsMarkerAt(ebp, edi);
    t23 = (*out_ecx);
    t24 = (*out_edx);
    if (((uint8_t)t22) == 0u)
    {
        ecx = t23;
        edx = t24;
    E_101acdc4:;
        edi = (uint32_t)edi + 1u;
        loc_4 = l_4.f_0;
    }
    else
    {
        eax = t22;
        ecx = t23;
        edx = t24;
    E_101acd7c:;
        t25 = *(uint8_t *)(ebp + edi + 2);
        t26 = *(uint8_t *)(ebp + edi + 3);
        t27 = *(uint8_t *)(ebp + edi + 1);
        l_40.f_0_1 = (uint8_t)((uint8_t)t27);
        t28 = *(uint8_t *)(ebp + edi + 4);
        *((uint8_t *)((unsigned char *)&l_40.a_0_4[0] + 1)) = (uint8_t)((uint8_t)t25);
        ((struct o_1014a460_v24 *)((unsigned char *)&l_40.a_0_4[0] + 2))->f_0_1 = (uint8_t)((uint8_t)t26);
        *((uint8_t *)((unsigned char *)&l_40.a_0_4[0] + 3)) = (uint8_t)((uint8_t)t28);
        t29 = l_40.a_0_4[0];
        l_38.a_0[0] = t29;
        if (((int32_t)l_4.f_0) >= 12)
        {
            ecx = ((uint32_t)ecx & 0xffffff00u) | t26;
            edx = (((uint32_t)edx | t27) & 0xffffff00u) | t28;
            loc_4 = l_4.f_0;
        }
        else
        {
            eax = l_4.f_0;
            edx = (((uint32_t)edx | t27) & 0xffffff00u) | t28;
        E_101acdad:;
            l_58.f_0 = (uintptr_t)(&l_38);
            FsPhraseConstructor_fn_101acf70((struct o_101acf40_0 *)(((unsigned char *)&l_34 + ((int32_t)((uint32_t)eax)) * XI_BY(4, 8))), (uintptr_t)(&l_38));
            t30 = (*out_ecx);
            t31 = (*out_edx);
            t32 = (uint32_t)l_4.f_0 + 1u;
            l_4.f_0 = t32;
            ecx = t30;
            edx = t31;
            loc_4 = t32;
        }
    E_101acdbf:;
        edi = (uint32_t)edi + 6u;
    }
E_101acdc5:;
    if (((int32_t)edi) < ((int32_t)l_3c.f_0))
    {
        eax = l_3c.f_0;
        goto L_101acd6f;
    }
    eax = l_3c.f_0;
E_101acdcd:;
    ebx = eax;
L_101acdcf:;
E_101acdcf:;
    if (loc_4 == 0)
    {
        goto L_101ace39;
    }
    eax = loc_4;
E_101acdd7:;
    l_4.f_0 = (uint32_t)((uint32_t)eax - 1u);
    t33 = l_38.a_0[(int32_t)((uint32_t)eax)];
    l_38.a_0[0] = t33;
    l_44.f_0_1 = (uint8_t)((uint8_t)t33);
    *((uint8_t *)((unsigned char *)&l_44.f_0_4 + 1)) = (uint8_t)((uint8_t)((uint32_t)t33 >> 8u));
    *((uint8_t *)((unsigned char *)&l_44.f_0_4 + 2)) = (uint8_t)((uint8_t)((uint32_t)t33 >> 0x10u));
    *((uint8_t *)((unsigned char *)&l_44.f_0_4 + 3)) = (uint8_t)((uint32_t)t33 >> 0x18u);
    t34 = l_44.f_0_4;
    l_38.a_0[0] = t34;
    if (((int32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x38, 0x70)))) >= 12)
    {
        edi = t34;
        loc_4 = (uint32_t)eax - 1u;
    }
    else
    {
        edi = t34;
        loc_4 = (uint32_t)eax - 1u;
        eax = *(uintptr_t *)((unsigned char *)self + XI_BY(0x38, 0x70));
    E_101ace09:;
        l_58.f_0 = (uintptr_t)(&l_38);
        FsPhraseConstructor_fn_101acf70((struct o_101acf40_0 *)(((unsigned char *)self + XI_BY(0x8, 0x10) + ((int32_t)((uint32_t)eax)) * XI_BY(4, 8))), (uintptr_t)(&l_38));
        t35 = (*out_ecx);
        t36 = (*out_edx);
        *(uintptr_t *)((unsigned char *)self + XI_BY(0x38, 0x70)) = (uint32_t)((uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x38, 0x70))) + 1u);
        ecx = t35;
        edx = t36;
        loc_4 = l_4.f_0;
    }
E_101ace1a:;
    l_38.a_0[0] = edi;
    if (((int32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x70, 0xe0)))) < 12)
    {
        eax = *(uintptr_t *)((unsigned char *)self + XI_BY(0x70, 0xe0));
    E_101ace26:;
        l_58.f_0 = (uintptr_t)(&l_38);
        FsPhraseConstructor_fn_101acf70((struct o_101acf40_0 *)(((unsigned char *)self + XI_BY(0x40, 0x80) + ((int32_t)((uint32_t)eax)) * XI_BY(4, 8))), (uintptr_t)(&l_38));
        t37 = (*out_ecx);
        t38 = (*out_edx);
        *(uintptr_t *)((unsigned char *)self + XI_BY(0x70, 0xe0)) = (uint32_t)((uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x70, 0xe0))) + 1u);
        ecx = t37;
        edx = t38;
        loc_4 = l_4.f_0;
    }
    goto L_101acdcf;
L_101ace39:;
E_101ace39:;
    t39 = arg_0x4;
    *(uint8_t *)((unsigned char *)self + XI_BY(0xc2c, 0x105c) + ((int32_t)((uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0xc70, 0x10a4))))) * XI_BY(1, 5)) = (uint8_t)0xfdu;
    t40 = ((struct o_101acc30_20 *)t39)->f_14;
    t41 = *(uintptr_t *)((unsigned char *)self + XI_BY(0xc70, 0x10a4));
    *(uint32_t *)&(*(uint8_t *)((unsigned char *)self + XI_BY(0xc2d, 0x105d) + ((int32_t)((uint32_t)t41)))) = (uint32_t)t40;
    *(uint8_t *)((unsigned char *)self + XI_BY(0xc31, 0x1065) + ((int32_t)((uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0xc70, 0x10a4)))))) = (uint8_t)0xfdu;
    t42 = (uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0xc70, 0x10a4))) + 6u;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0xc70, 0x10a4)) = t42;
    *(uint8_t *)((unsigned char *)self + XI_BY(0xc2c, 0x105c) + ((int32_t)((uint32_t)t42)) * XI_BY(1, 5)) = (uint8_t)0u;
    t43 = (uint32_t)ebx + (*(uint32_t *)((unsigned char *)self + XI_BY(0xc74, 0x10ac)));
    *(uint32_t *)((unsigned char *)self + XI_BY(0xc74, 0x10ac)) = t43;
    edx = t41;
L_101acebc:;
E_101acebc:;
    if ((*(uintptr_t *)((unsigned char *)self + XI_BY(0x38, 0x70))) != 0)
    {
        goto L_101acee6;
    }
    eax = *(uintptr_t *)((unsigned char *)self + XI_BY(0x38, 0x70));
E_101acec5:;
    *(uint8_t *)((unsigned char *)self) = (uint8_t)0u;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x70, 0xe0)) = 0u;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0xa4, 0x148)) = 0u;
    (XI_AT(-88) FsPhraseConstructor_FsPhraseConstructor_finalizeCompletionBuffer((struct o_101acfb0_0 *)self, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), out_edx));
    *out_ebx = l_48.f_0;
    *out_esi = l_50.f_0;
    *out_edi = l_54.f_0;
    *out_ebp = l_4c.f_0;
    return 1u;
L_101ace92:;
E_101ace92:;
    *out_ebx = l_48.f_0;
    *out_esi = l_50.f_0;
    *out_edi = l_54.f_0;
    *out_ebp = l_4c.f_0;
    return 0xffffffffu;
L_101ace9f:;
E_101ace9f:;
    arg_0x4 = eax;
    if (((int32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x38, 0x70)))) < 12)
    {
        eax = *(uintptr_t *)((unsigned char *)self + XI_BY(0x38, 0x70));
    E_101aceab:;
        l_58.f_0 = (uintptr_t)(arg_at_4);
        FsPhraseConstructor_fn_101acf70((struct o_101acf40_0 *)(((unsigned char *)self + XI_BY(0x8, 0x10) + ((int32_t)((uint32_t)eax)) * XI_BY(4, 8))), (uintptr_t)(arg_at_4));
        t44 = (*out_edx);
        *(uintptr_t *)((unsigned char *)self + XI_BY(0x38, 0x70)) = (uint32_t)((uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x38, 0x70))) + 1u);
        edx = t44;
    }
    goto L_101acebc;
L_101acee6:;
E_101acee6:;
    *(uint8_t *)((unsigned char *)self) = (uint8_t)1u;
    if ((*(uintptr_t *)((unsigned char *)self + XI_BY(0x38, 0x70))) != 0)
    {
        eax = *(uintptr_t *)((unsigned char *)self + XI_BY(0x38, 0x70));
    E_101acefa:;
        *(uintptr_t *)((unsigned char *)self + XI_BY(0x38, 0x70)) = (uint32_t)((uint32_t)eax - 1u);
        t45 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)eax)) * XI_BY(4, 8));
        arg_0x4 = t45;
        eax = (((uint32_t)eax - 1u) & 0xffffff00u) | ((uint8_t)((uint32_t)arg_0x4 >> 24));
        ecx = (uint8_t)((uint32_t)arg_0x4 >> 16);
        edx = ((uint32_t)t45 & 0xffffff00u) | ((uint8_t)((uint32_t)arg_0x4 >> 8));
        ebx = ((uint32_t)ebx & 0xffffff00u) | ((uint8_t)arg_0x4);
    }
    else
    {
        eax = *(uintptr_t *)((unsigned char *)self + XI_BY(0x38, 0x70));
    E_101acef0:;
        eax = (uint32_t)eax & 0xffffff00u;
        ecx = 0u;
        edx = (uint32_t)edx & 0xffffff00u;
        ebx = (uint32_t)ebx & 0xffffff00u;
    }
E_101acf16:;
    *(uint8_t *)((unsigned char *)self + 1) = (uint8_t)((uint8_t)ebx);
    *(uint8_t *)((unsigned char *)self + 2) = (uint8_t)((uint8_t)edx);
    *(uint8_t *)((unsigned char *)self + 3) = (uint8_t)((uint8_t)ecx);
    *(uint8_t *)((unsigned char *)self + XI_BY(0x4, 0x8)) = (uint8_t)((uint8_t)eax);
    *out_ebx = l_48.f_0;
    *out_esi = l_50.f_0;
    *out_edi = l_54.f_0;
    *out_ebp = l_4c.f_0;
    return 1u;
}

#undef arg_at_4
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsPhraseConstructor_FsPhraseConstructor_addToCompletionBuffer(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30) (XI_SP(a19) FsPhraseConstructor_FsPhraseConstructor_addToCompletionBuffer(((a0) == 0x101acc44u ? 1u : (a0) == 0x101acc55u ? 2u : (a0) == 0x101accb8u ? 3u : (a0) == 0x101accc4u ? 4u : (a0) == 0x101accd2u ? 5u : (a0) == 0x101accd6u ? 6u : (a0) == 0x101accf2u ? 7u : (a0) == 0x101acd09u ? 8u : (a0) == 0x101acd2bu ? 9u : (a0) == 0x101acd43u ? 10u : (a0) == 0x101acd55u ? 11u : (a0) == 0x101acd69u ? 12u : (a0) == 0x101acd6fu ? 13u : (a0) == 0x101acd7cu ? 14u : (a0) == 0x101acdadu ? 15u : (a0) == 0x101acdbfu ? 16u : (a0) == 0x101acdc4u ? 17u : (a0) == 0x101acdc5u ? 18u : (a0) == 0x101acdcdu ? 19u : (a0) == 0x101acdcfu ? 20u : (a0) == 0x101acdd7u ? 21u : (a0) == 0x101ace09u ? 22u : (a0) == 0x101ace1au ? 23u : (a0) == 0x101ace26u ? 24u : (a0) == 0x101ace39u ? 25u : (a0) == 0x101ace92u ? 26u : (a0) == 0x101ace9fu ? 27u : (a0) == 0x101aceabu ? 28u : (a0) == 0x101acebcu ? 29u : (a0) == 0x101acec5u ? 30u : (a0) == 0x101acee6u ? 31u : (a0) == 0x101acef0u ? 32u : (a0) == 0x101acefau ? 33u : (a0) == 0x101acf16u ? 34u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (a12), (a13), (a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (struct o_101acc30_17 *)(uintptr_t)(a17), (uintptr_t)(uintptr_t)(a18), (uintptr_t)(uintptr_t)(a20), (a21), (a22), (a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28), (uintptr_t *)(uintptr_t)(a29), (uintptr_t *)(uintptr_t)(a30)))
