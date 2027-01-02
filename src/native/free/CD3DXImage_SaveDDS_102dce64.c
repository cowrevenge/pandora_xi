/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102dce64 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CD3DXImage_SaveDDS_102dce64.h"
#include "D3DXGetFormatInfo_102d2626.h"

uintptr_t CD3DXImage_SaveDDS(uint32_t pnx_entry, struct o_102dce64_1 *self, uint32_t arg1, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_102dce64_9 *machine_ebx, uintptr_t machine_edi, struct o_102dce64_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_b8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-184)))
#define l_b4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_1006bba0_0 *)(uintptr_t)(xi_my + (-152)))
#define l_90 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-140)))
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-128)))
#define l_50 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-80)))
#define l_30 (*(struct o_100055a0_v3 *)(uintptr_t)(xi_my + (-48)))
#define l_2b (*(uint8_t *)(uintptr_t)(xi_my + (-43)))
#define l_2a (*(uint8_t *)(uintptr_t)(xi_my + (-42)))
#define l_1c (*(uint32_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_n22822 **)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_n22821 **)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_b8;
    struct o_10005a40_v6732 l_b4;
    struct o_10005a40_v6732 l_b0;
    struct o_10005a40_v6732 l_ac;
    struct o_10005a40_v6732 l_a8;
    struct o_10005a40_v6732 l_a4;
    struct o_10005a40_v6732 l_a0;
    struct o_10005a40_v6732 l_9c;
    struct o_1006bba0_0 l_98;
    struct o_10005a40_v6732 l_90;
    struct o_10005a40_v6732 l_8c;
    struct o_10005a40_v6732 l_84;
    struct o_100013c0_t3 l_80;
    struct o_10001520_v178 l_50;
    struct o_100055a0_v3 l_30;
    uint8_t l_2b;
    uint8_t l_2a;
    uint32_t l_1c;
    struct o_n22822 *l_18;
    uint32_t l_14;
    struct o_10001520_v178 l_10;
    struct o_n22821 *l_c;
    uint32_t l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_30;
    uintptr_t loc_4;
    uint32_t loc_8;
    uint32_t loc_94;
    uintptr_t loc_9c;
    uintptr_t loc_a0;
    uintptr_t loc_a4;
    uintptr_t loc_c;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    struct o_102dce64_v303 *t14;
    struct o_102dce64_v249 *t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((struct o_102dce64_1 *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_edi = l_a4.f_0;
            in_esi = l_a0.f_0;
            in_ebx = l_9c.f_0;
            loc_8 = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_9c.f_0;
            *out_edi = l_a4.f_0;
            *out_esi = l_a0.f_0;
            goto E_102dce82;
        case 2:
            eax = (*out_eax);
            self = ((struct o_102dce64_1 *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_edi = l_a4.f_0;
            in_esi = l_a0.f_0;
            in_ebx = l_9c.f_0;
            loc_8 = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_9c.f_0;
            *out_edi = l_a4.f_0;
            *out_esi = l_a0.f_0;
            goto E_102dce8c;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dce64_1 *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_a4.f_0;
            in_esi = l_a0.f_0;
            in_ebx = l_9c.f_0;
            loc_8 = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_9c.f_0;
            *out_edi = l_a4.f_0;
            *out_esi = l_a0.f_0;
            goto E_102dce9a;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dce64_1 *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            in_edi = l_a4.f_0;
            in_esi = l_a0.f_0;
            in_ebx = l_9c.f_0;
            loc_8 = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_9c.f_0;
            *out_edi = l_a4.f_0;
            *out_esi = l_a0.f_0;
            goto E_102dce9c;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dce64_1 *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            in_edi = l_a4.f_0;
            in_esi = l_a0.f_0;
            in_ebx = l_9c.f_0;
            loc_8 = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_9c.f_0;
            *out_edi = l_a4.f_0;
            *out_esi = l_a0.f_0;
            goto E_102dcea0;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dce64_1 *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            in_edi = l_a4.f_0;
            in_esi = l_a0.f_0;
            in_ebx = l_9c.f_0;
            loc_8 = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_9c.f_0;
            *out_edi = l_a4.f_0;
            *out_esi = l_a0.f_0;
            goto E_102dcea9;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dce64_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_a4.f_0;
            in_esi = l_a0.f_0;
            in_ebx = l_9c.f_0;
            loc_8 = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_9c.f_0;
            *out_edi = l_a4.f_0;
            *out_esi = l_a0.f_0;
            goto E_102dcead;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dce64_1 *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            in_edi = l_a4.f_0;
            in_esi = l_a0.f_0;
            in_ebx = l_9c.f_0;
            loc_8 = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_9c.f_0;
            *out_edi = l_a4.f_0;
            *out_esi = l_a0.f_0;
            goto E_102dceb7;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dce64_1 *)(*out_ecx));
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            goto E_102dcf22;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dce64_1 *)(*out_ecx));
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            goto E_102dcf29;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dce64_1 *)(*out_ecx));
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            goto E_102dcf2d;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dce64_1 *)(*out_ecx));
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            goto E_102dcf31;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dce64_1 *)(*out_ecx));
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            loc_94 = *((uint32_t *)&l_98.p_4);
            loc_30 = l_30.f_0;
            goto E_102dcf3b;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dce64_1 *)(*out_ecx));
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            loc_94 = *((uint32_t *)&l_98.p_4);
            loc_30 = l_30.f_0;
            goto E_102dcf4f;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dce64_1 *)(*out_ecx));
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            loc_94 = *((uint32_t *)&l_98.p_4);
            loc_30 = l_30.f_0;
            goto E_102dcf54;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dce64_1 *)(*out_ecx));
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            loc_94 = *((uint32_t *)&l_98.p_4);
            loc_30 = l_30.f_0;
            goto E_102dcf5c;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dce64_1 *)(*out_ecx));
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            loc_94 = *((uint32_t *)&l_98.p_4);
            loc_30 = l_30.f_0;
            goto E_102dcf64;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dce64_1 *)(*out_ecx));
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            loc_94 = *((uint32_t *)&l_98.p_4);
            loc_30 = l_30.f_0;
            goto E_102dcf6f;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dce64_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_102dcf8d;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dce64_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_102dcf9f;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dce64_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            goto E_102dcfa2;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dce64_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            goto E_102dcfaa;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dce64_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_c = (uintptr_t)l_c;
            goto E_102dcfb6;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dce64_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            goto E_102dcfb9;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dce64_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            goto E_102dcfc3;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dce64_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            goto E_102dcfd3;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dce64_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            goto E_102dcfda;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dce64_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            goto E_102dcfe1;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dce64_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            goto E_102dcfe8;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dce64_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            goto E_102dcfef;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dce64_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            goto E_102dcff6;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dce64_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            goto E_102dcffd;
        case 33:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dce64_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            goto E_102dd02a;
        case 34:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dce64_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            goto E_102dd056;
        case 35:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dce64_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            goto E_102dd087;
        case 36:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dce64_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            goto E_102dd0b4;
        case 37:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dce64_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            goto E_102dd0ba;
        case 38:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dce64_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            goto E_102dd0d3;
        case 39:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dce64_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            goto E_102dd0e2;
        case 40:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dce64_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            goto E_102dd0e7;
        case 41:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dce64_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            goto E_102dd0ef;
        case 42:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dce64_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            goto E_102dd100;
        case 43:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dce64_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            loc_9c = l_9c.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_102dd102;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_9c.f_0 = in_ebx;
    l_a0.f_0 = in_esi;
    l_a4.f_0 = in_edi;
    l_18 = (struct o_n22822 *)self;
    l_8 = 0u;
    if (self == 0)
    {
        loc_8 = 0u;
        goto L_102dce8c;
    }
    eax = (uintptr_t)self;
    loc_8 = 0u;
L_102dce82:;
E_102dce82:;
    l_8 = (uint32_t)(loc_8 + 1u);
    if (((struct o_102dce64_v231 *)eax)->f_4c != 0)
    {
        eax = (uintptr_t)((struct o_102dce64_v231 *)eax)->f_4c;
        loc_8 = loc_8 + 1u;
        goto L_102dce82;
    }
    loc_8 = loc_8 + 1u;
L_102dce8c:;
E_102dce8c:;
    if (g_103cc680.a_0[0].f_0 == 0u)
    {
        eax = g_103cc680.a_0[0].f_0;
        ecx = (uintptr_t)self;
        ebx = (uintptr_t)(&g_103cc680);
    }
    else
    {
        eax = g_103cc680.a_0[0].f_0;
    E_102dce9a:;
        ecx = self->f_0;
        ebx = (uintptr_t)(&g_103cc680);
    L_102dce9c:;
    E_102dce9c:;
        if (eax == ecx)
        {
            goto L_102dcea9;
        }
    E_102dcea0:;
        if (((struct o_102dce64_v237 *)ebx)[1].f_0 != 0u)
        {
            eax = ((struct o_102dce64_v237 *)ebx)[1].f_0;
            ebx = (uintptr_t)((((struct o_102dce64_v237 *)ebx) + (1)));
            goto L_102dce9c;
        }
        eax = ((struct o_102dce64_v237 *)ebx)[1].f_0;
        ebx = (uintptr_t)((((struct o_102dce64_v237 *)ebx) + (1)));
    }
L_102dcea9:;
E_102dcea9:;
    if (((struct o_102dce64_v242 *)ebx)->a_0[0].f_0 != 0u)
    {
    E_102dceb7:;
        l_a8.f_0 = self->f_0;
        *out_eax = eax;
        *out_edx = in_edx;
        t1 = self->f_0;
        t2 = ((struct o_102dce64_v249 *)D3DXGetFormatInfo(t1, (*out_edx), out_edx));
        t3 = (*out_edx);
        l_c = (struct o_n22821 *)t2;
        t4 = l_a8.f_0;
        l_a8.f_0 = 0u;
        t5 = (uint32_t)(*(uintptr_t *)((unsigned char *)t2 + XI_BY(0x8, 0x10))) >> 3u;
        l_14 = t5;
        l_ac.f_0 = (uintptr_t)(&l_10);
        l_b0.f_0 = 4u;
        l_b4.f_0 = (uintptr_t)(&l_1c);
        l_b8.f_0 = arg1;
        l_1c = 0x20534444u;
        XI_CALL_AT(-164, (uintptr_t)g_10329240, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)arg1, (uintptr_t)(&l_1c), (uintptr_t)4u, (uintptr_t)(&l_10), (uintptr_t)0u);
        l_a8.f_0 = 0x1fu;
        edi = (uintptr_t)(&l_98);
        eax = 0u;
        ecx = 0x1fu;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        l_a8.f_0 = 0x7cu;
        t6 = self->f_10;
        l_90.f_0 = t6;
        t7 = self->f_c;
        l_8c.f_0 = t7;
        l_a8.f_0 = 8u;
        l_98.f_0 = 0x7cu;
        *((uint32_t *)&l_98.p_4) = 0x1007u;
        t8 = ((struct o_102dce64_v262 *)ebx)->a_0[0].f_8;
        esi = (uintptr_t)(&((struct o_102dce64_v262 *)ebx)->a_0[0].p_4);
        edi = (uintptr_t)(&l_50);
        ecx = 8u;
        while (ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        l_30.f_0 = 0x1000u;
        if (((uint32_t)t8 & 3u) == 0u)
        {
            eax = t8;
            loc_30 = 0x1000u;
        }
        else
        {
            eax = t8;
        E_102dcf22:;
            l_30.f_0 = 0x1002u;
            loc_30 = 0x1002u;
        }
    E_102dcf29:;
        if (((uint32_t)eax & 0x20u) != 0u)
        {
        E_102dcf2d:;
            *((uint8_t *)((unsigned char *)&l_30.f_0 + 1)) = (uint8_t)((uint8_t)((loc_30 >> 8u) | 1u));
            loc_30 = l_30.f_0;
        }
    E_102dcf31:;
        if (l_18->f_4c == 0)
        {
            esi = (uintptr_t)l_18;
            loc_94 = 0x1007u;
        }
        else
        {
            esi = (uintptr_t)l_18;
        E_102dcf3b:;
            l_30.f_0 = (uint32_t)(loc_30 | 0x400008u);
            *((uint32_t *)&l_98.p_4) = 0x21007u;
            t9 = l_8;
            l_80.f_0 = t9;
            loc_94 = 0x21007u;
            loc_30 = loc_30 | 0x400008u;
        }
    E_102dcf4f:;
        if (((struct o_102dce64_v280 *)esi)->f_50 != 0)
        {
        E_102dcf54:;
            l_30.f_0 = (uint32_t)(loc_30 | 8u);
            l_2b = (uint8_t)(l_2b | 0xfeu);
        }
    E_102dcf5c:;
        if ((uint32_t)((struct o_102dce64_v282 *)esi)->a_0[0].f_14 > 1u)
        {
            eax = ((struct o_102dce64_v282 *)esi)->a_0[0].f_14;
        E_102dcf64:;
            *((uint8_t *)&l_98.p_6) = (uint8_t)((uint8_t)((loc_94 >> 0x10u) | 0x80u));
            l_2a = (uint8_t)(l_2a | 0x20u);
            l_84.f_0 = eax;
        }
    E_102dcf6f:;
        l_a8.f_0 = 0u;
        l_ac.f_0 = (uintptr_t)(&l_10);
        l_b0.f_0 = 0x7cu;
        l_b4.f_0 = (uintptr_t)(&l_98);
        l_b8.f_0 = arg1;
        *out_ecx = ecx;
        *out_edx = 0x7cu;
        t10 = g_10329240;
        XI_CALL_AT(-164, (uintptr_t)t10, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)arg1, (uintptr_t)(&l_98), (uintptr_t)0x7cu, (uintptr_t)(&l_10), (uintptr_t)0u);
        t11 = (*out_ecx);
        t12 = (uint32_t)(*out_edx);
        if (l_c->a_0[0].f_4 != 1u)
        {
            ebx = t10;
        }
        else
        {
            ecx = t11;
            edx = t12;
            ebx = t10;
        E_102dcf8d:;
            l_a8.f_0 = 0u;
            l_ac.f_0 = (uintptr_t)(&l_10);
            l_b0.f_0 = 0x400u;
            t13 = *(uintptr_t *)((unsigned char *)((struct o_102dce64_v296 *)esi) + XI_BY(0x8, 0x10));
            l_b4.f_0 = t13;
            l_b8.f_0 = arg1;
            XI_CALL_AT(-164, (uintptr_t)ebx, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 5u, (uintptr_t)arg1, (uintptr_t)t13, (uintptr_t)0x400u, (uintptr_t)(&l_10), (uintptr_t)0u);
        }
    E_102dcf9f:;
        l_c = (struct o_n22821 *)((struct o_102dce64_v303 *)esi);
        loc_c = (uintptr_t)((struct o_102dce64_v303 *)esi);
    L_102dcfa2:;
    E_102dcfa2:;
        esi = (uintptr_t)((struct o_102dce64_13 *)loc_c);
    L_102dd0e7:;
    E_102dd0e7:;
        if (esi != 0)
        {
            goto L_102dcfaa;
        }
    E_102dd0ef:;
        t14 = ((struct o_102dce64_v307 *)loc_c)->f_50;
        l_c = (struct o_n22821 *)t14;
        if (((struct o_102dce64_v307 *)loc_c)->f_50 != 0)
        {
            loc_c = (uintptr_t)t14;
            goto L_102dcfa2;
        }
    E_102dd100:;
        eax = 0u;
        loc_4 = l_4.f_0;
        loc_9c = l_9c.f_0;
        loc_a0 = l_a0.f_0;
        loc_a4 = l_a4.f_0;
    }
    else
    {
    E_102dcead:;
        eax = 0x80004005u;
        loc_4 = in_ebp;
        loc_9c = in_ebx;
        loc_a0 = in_esi;
        loc_a4 = in_edi;
    }
E_102dd102:;
    *out_ebx = loc_9c;
    *out_esi = loc_a0;
    *out_edi = loc_a4;
    *out_ebp = loc_4;
    return eax;
L_102dcfaa:;
E_102dcfaa:;
    l_8 = 0u;
    if (((struct o_102dce64_v320 *)esi)->a_0[0].f_14 != 0)
    {
    E_102dcfb6:;
        eax = ((struct o_102dce64_v321 *)esi)->a_0[0].f_10;
        loc_8 = 0u;
    L_102dcfb9:;
    E_102dcfb9:;
        if (eax == 0)
        {
            goto L_102dd0d3;
        }
        edi = 0u;
    L_102dcfc3:;
    E_102dcfc3:;
        if (l_18->f_0 == 0x31545844u)
        {
            goto L_102dd087;
        }
        eax = l_18->f_0;
    E_102dcfd3:;
        if (eax == 0x32545844u)
        {
            goto L_102dd056;
        }
    E_102dcfda:;
        if (eax == 0x32595559u)
        {
            goto L_102dd02a;
        }
    E_102dcfe1:;
        if (eax == 0x33545844u)
        {
            goto L_102dd056;
        }
    E_102dcfe8:;
        if (eax == 0x34545844u)
        {
            goto L_102dd056;
        }
    E_102dcfef:;
        if (eax == 0x35545844u)
        {
            goto L_102dd056;
        }
    E_102dcff6:;
        if (eax == 0x59565955u)
        {
            goto L_102dd02a;
        }
    E_102dcffd:;
        eax = (((uint32_t)((struct o_102dce64_v329 *)esi)->a_0[0].f_4 + ((uint32_t)((struct o_102dce64_v329 *)esi)->a_0[0].f_18 * l_14)) + (((uint32_t)edi + (uint32_t)((struct o_102dce64_v329 *)esi)->a_0[0].f_1c) * (uint32_t)((struct o_102dce64_v329 *)esi)->f_30)) + ((loc_8 + (uint32_t)((struct o_102dce64_v329 *)esi)->f_28) * (uint32_t)((struct o_102dce64_v329 *)esi)->f_34);
        ecx = (uint32_t)((struct o_102dce64_v329 *)esi)->a_0[0].f_c * l_14;
    L_102dd0ba:;
    E_102dd0ba:;
        l_a8.f_0 = 0u;
        l_ac.f_0 = (uintptr_t)(&l_10);
        l_b0.f_0 = ecx;
        l_b4.f_0 = eax;
        l_b8.f_0 = arg1;
        XI_CALL_AT(-164, (uintptr_t)ebx, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 5u, (uintptr_t)arg1, (uintptr_t)eax, (uintptr_t)ecx, (uintptr_t)(&l_10), (uintptr_t)0u);
        if (((uint32_t)edi + 1u) < (uint32_t)((struct o_102dce64_v329 *)esi)->a_0[0].f_10)
        {
            edi = (uint32_t)edi + 1u;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            goto L_102dcfc3;
        }
        eax = ((struct o_102dce64_v329 *)esi)->a_0[0].f_10;
        loc_c = (uintptr_t)l_c;
        loc_8 = l_8;
    L_102dd0d3:;
    E_102dd0d3:;
        l_8 = (uint32_t)(loc_8 + 1u);
        if ((loc_8 + 1u) < (uint32_t)((struct o_102dce64_v329 *)esi)->a_0[0].f_14)
        {
            loc_8 = loc_8 + 1u;
            goto L_102dcfb9;
        }
    }
E_102dd0e2:;
    esi = (uintptr_t)((struct o_102dce64_v231 *)esi)->f_4c;
    goto L_102dd0e7;
L_102dd02a:;
E_102dd02a:;
    eax = (((uint32_t)((struct o_102dce64_v329 *)esi)->a_0[0].f_4 + ((uint32_t)((struct o_102dce64_v329 *)esi)->a_0[0].f_18 * l_14)) + (((uint32_t)edi + (uint32_t)((struct o_102dce64_v329 *)esi)->a_0[0].f_1c) * (uint32_t)((struct o_102dce64_v329 *)esi)->f_30)) + ((loc_8 + (uint32_t)((struct o_102dce64_v329 *)esi)->f_28) * (uint32_t)((struct o_102dce64_v329 *)esi)->f_34);
    ecx = (((uint32_t)((struct o_102dce64_v329 *)esi)->a_0[0].f_c + 1u) >> 1u) << 2u;
    goto L_102dd0ba;
L_102dd056:;
E_102dd056:;
    eax = ((((uint32_t)((struct o_102dce64_v329 *)esi)->a_0[0].f_18 >> 2u) * 0x10u) + ((loc_8 + (uint32_t)((struct o_102dce64_v329 *)esi)->f_28) * (uint32_t)((struct o_102dce64_v329 *)esi)->f_34)) + ((((uint32_t)edi + (uint32_t)((struct o_102dce64_v329 *)esi)->a_0[0].f_1c) >> 2u) * (uint32_t)((struct o_102dce64_v329 *)esi)->f_30);
    ecx = (((uint32_t)((struct o_102dce64_v329 *)esi)->a_0[0].f_c + 3u) >> 2u) << 4u;
L_102dd0b4:;
E_102dd0b4:;
    eax = (uint32_t)eax + (uint32_t)((struct o_102dce64_v329 *)esi)->a_0[0].f_4;
    edi = (uint32_t)edi + 3u;
    goto L_102dd0ba;
L_102dd087:;
E_102dd087:;
    eax = ((((uint32_t)((struct o_102dce64_v329 *)esi)->a_0[0].f_18 >> 2u) * 8u) + ((loc_8 + (uint32_t)((struct o_102dce64_v329 *)esi)->f_28) * (uint32_t)((struct o_102dce64_v329 *)esi)->f_34)) + ((((uint32_t)edi + (uint32_t)((struct o_102dce64_v329 *)esi)->a_0[0].f_1c) >> 2u) * (uint32_t)((struct o_102dce64_v329 *)esi)->f_30);
    ecx = (((uint32_t)((struct o_102dce64_v329 *)esi)->a_0[0].f_c + 3u) >> 2u) << 3u;
    goto L_102dd0b4;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_2a
#undef l_2b
#undef l_30
#undef l_4
#undef l_50
#undef l_8
#undef l_80
#undef l_84
#undef l_8c
#undef l_90
#undef l_98
#undef l_9c
#undef l_a0
#undef l_a4
#undef l_a8
#undef l_ac
#undef l_b0
#undef l_b4
#undef l_b8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXImage_SaveDDS(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a12) CD3DXImage_SaveDDS(((a0) == 0x102dce82u ? 1u : (a0) == 0x102dce8cu ? 2u : (a0) == 0x102dce9au ? 3u : (a0) == 0x102dce9cu ? 4u : (a0) == 0x102dcea0u ? 5u : (a0) == 0x102dcea9u ? 6u : (a0) == 0x102dceadu ? 7u : (a0) == 0x102dceb7u ? 8u : (a0) == 0x102dcf22u ? 9u : (a0) == 0x102dcf29u ? 10u : (a0) == 0x102dcf2du ? 11u : (a0) == 0x102dcf31u ? 12u : (a0) == 0x102dcf3bu ? 13u : (a0) == 0x102dcf4fu ? 14u : (a0) == 0x102dcf54u ? 15u : (a0) == 0x102dcf5cu ? 16u : (a0) == 0x102dcf64u ? 17u : (a0) == 0x102dcf6fu ? 18u : (a0) == 0x102dcf8du ? 19u : (a0) == 0x102dcf9fu ? 20u : (a0) == 0x102dcfa2u ? 21u : (a0) == 0x102dcfaau ? 22u : (a0) == 0x102dcfb6u ? 23u : (a0) == 0x102dcfb9u ? 24u : (a0) == 0x102dcfc3u ? 25u : (a0) == 0x102dcfd3u ? 26u : (a0) == 0x102dcfdau ? 27u : (a0) == 0x102dcfe1u ? 28u : (a0) == 0x102dcfe8u ? 29u : (a0) == 0x102dcfefu ? 30u : (a0) == 0x102dcff6u ? 31u : (a0) == 0x102dcffdu ? 32u : (a0) == 0x102dd02au ? 33u : (a0) == 0x102dd056u ? 34u : (a0) == 0x102dd087u ? 35u : (a0) == 0x102dd0b4u ? 36u : (a0) == 0x102dd0bau ? 37u : (a0) == 0x102dd0d3u ? 38u : (a0) == 0x102dd0e2u ? 39u : (a0) == 0x102dd0e7u ? 40u : (a0) == 0x102dd0efu ? 41u : (a0) == 0x102dd100u ? 42u : (a0) == 0x102dd102u ? 43u : 0u), (struct o_102dce64_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_102dce64_9 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (struct o_102dce64_1 *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
