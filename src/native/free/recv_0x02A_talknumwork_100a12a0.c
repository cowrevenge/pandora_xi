/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a12a0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "recv_0x02A_talknumwork_100a12a0.h"
#include "EventMessDecodePutMoute_100ad5e0.h"
#include "XiEvent_CreateAndAddIfListNotEmpty_100ad660.h"
#include "battle_message_dispatch_by_kind_100964a0.h"
#include "fn_10312090_10312090.h"
#include "spell_id_is_valid_10086fc0.h"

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
uintptr_t recv_0x02A_talknumwork(uint32_t pnx_entry, uintptr_t self, uintptr_t arg3, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_190 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-400)))
#define l_18c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-396)))
#define l_188 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-392)))
#define l_184 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-388)))
#define l_180 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-384)))
#define l_17c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-380)))
#define l_178 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-376)))
#define l_174 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-372)))
#define l_170 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-368)))
#define l_16c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-364)))
#define l_168 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-360)))
#define l_164 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-356)))
#define l_160 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-352)))
#define l_15c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-348)))
#define l_158 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-344)))
#define l_154 (*(struct o_n22939 *)(uintptr_t)(xi_my + (-340)))
#define l_150 (*(struct o_100b0a00_v156 *)(uintptr_t)(xi_my + (-336)))
#define l_14c (*(uint32_t *)(uintptr_t)(xi_my + (-332)))
#define l_148 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-328)))
#define l_144 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-324)))
#define l_140 (*(struct o_10007ef0_v99 *)(uintptr_t)(xi_my + (-320)))
#define l_100 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-256)))
#define l_e1 (*(uint8_t *)(uintptr_t)(xi_my + (-225)))
#else
    struct o_10005a40_v6732 l_190;
    struct o_10005a40_v6732 l_18c;
    struct o_100013c0_t3 l_188;
    struct o_10005a40_v6732 l_184;
    struct o_10005a40_v6732 l_180;
    struct o_10005a40_v6732 l_17c;
    struct o_10005a40_v6732 l_178;
    struct o_10005a40_v6146 l_174;
    struct o_10005a40_v6732 l_170;
    struct o_10005a40_v6146 l_16c;
    struct o_10005a40_v6146 l_168;
    struct o_100013c0_t3 l_164;
    struct o_100013c0_t3 l_160;
    struct o_100013c0_t3 l_15c;
    struct o_100013c0_t3 l_158;
    struct o_n22939 l_154;
    struct o_100b0a00_v156 l_150;
    uint32_t l_14c;
    struct o_100013c0_t3 l_148;
    struct o_100013c0_t3 l_144;
    struct o_10007ef0_v99 l_140;
    struct x_YmMcb l_100;
    uint8_t l_e1;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_150;
    uint32_t loc_158;
    uint32_t loc_15c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    void *t26;
    uint32_t t27;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_15c.f_0;
            in_ebx = l_158.f_0;
            *out_ebp = l_15c.f_0;
            *out_ebx = l_158.f_0;
            goto E_100a12c5;
        case 2:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_15c.f_0;
            in_ebx = l_158.f_0;
            *out_ebp = l_15c.f_0;
            *out_ebx = l_158.f_0;
            goto E_100a12cc;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_15c.f_0;
            in_ebx = l_158.f_0;
            *out_ebp = l_15c.f_0;
            *out_ebx = l_158.f_0;
            goto E_100a12d3;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_100a12ec;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_100a12f5;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_100a1300;
        case 7:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_15c.f_0;
            in_ebx = l_158.f_0;
            *out_ebp = l_15c.f_0;
            *out_ebx = l_158.f_0;
            goto E_100a130b;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_15c.f_0;
            in_ebx = l_158.f_0;
            *out_ebp = l_15c.f_0;
            *out_ebx = l_158.f_0;
            goto E_100a1311;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_100a132a;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_100a1333;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_100a133e;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_100a1349;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_150 = l_150.f_0_4;
            goto E_100a135e;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_150 = l_150.f_0_4;
            goto E_100a1362;
        case 15:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_15c.f_0;
            in_ebx = l_158.f_0;
            *out_ebp = l_15c.f_0;
            *out_ebx = l_158.f_0;
            goto E_100a136b;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_15c = l_15c.f_0;
            loc_158 = l_158.f_0;
            loc_150 = l_150.f_0_4;
            goto E_100a1374;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_100a138f;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_100a139a;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_100a13a1;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_100a13b2;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_100a13b7;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_150 = l_150.f_0_4;
            goto E_100a13df;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_100a13ea;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_100a13ef;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_100a140d;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_164.f_0;
            in_esi = l_160.f_0;
            *out_edi = l_164.f_0;
            *out_esi = l_160.f_0;
            goto E_100a1429;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_164.f_0;
            in_esi = l_160.f_0;
            *out_edi = l_164.f_0;
            *out_esi = l_160.f_0;
            goto E_100a1430;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_164.f_0;
            in_esi = l_160.f_0;
            *out_edi = l_164.f_0;
            *out_esi = l_160.f_0;
            goto E_100a1448;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_164.f_0;
            in_esi = l_160.f_0;
            *out_edi = l_164.f_0;
            *out_esi = l_160.f_0;
            goto E_100a144e;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_164.f_0;
            in_esi = l_160.f_0;
            *out_edi = l_164.f_0;
            *out_esi = l_160.f_0;
            goto E_100a1455;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_164.f_0;
            in_esi = l_160.f_0;
            *out_edi = l_164.f_0;
            *out_esi = l_160.f_0;
            goto E_100a145c;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_164.f_0;
            in_esi = l_160.f_0;
            *out_edi = l_164.f_0;
            *out_esi = l_160.f_0;
            goto E_100a1490;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_164.f_0;
            in_esi = l_160.f_0;
            *out_edi = l_164.f_0;
            *out_esi = l_160.f_0;
            goto E_100a1496;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_164.f_0;
            in_esi = l_160.f_0;
            *out_edi = l_164.f_0;
            *out_esi = l_160.f_0;
            goto E_100a14ad;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_164.f_0;
            in_esi = l_160.f_0;
            *out_edi = l_164.f_0;
            *out_esi = l_160.f_0;
            goto E_100a14b4;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_164.f_0;
            in_esi = l_160.f_0;
            *out_edi = l_164.f_0;
            *out_esi = l_160.f_0;
            goto E_100a14b7;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a14e6;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a14ed;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a14f0;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_164.f_0;
            in_esi = l_160.f_0;
            *out_edi = l_164.f_0;
            *out_esi = l_160.f_0;
            goto E_100a150d;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_164.f_0;
            in_esi = l_160.f_0;
            *out_edi = l_164.f_0;
            *out_esi = l_160.f_0;
            goto E_100a1511;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_164.f_0;
            in_esi = l_160.f_0;
            *out_edi = l_164.f_0;
            *out_esi = l_160.f_0;
            goto E_100a151c;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a1536;
        default:
            break;
    }
    l_158.f_0 = in_ebx;
    l_15c.f_0 = in_ebp;
    l_154.f_0_1 = (uint8_t)0u;
    *((uint8_t *)((unsigned char *)&l_154.f_0_4 + 1)) = (uint8_t)2u;
    *((uint8_t *)((unsigned char *)&l_154.f_0_4 + 2)) = (uint8_t)0u;
    if (((struct o_100a12a0_2 *)arg3)->f_1d == 0u)
    {
        eax = (in_eax & 0xffffff00u) | ((struct o_100a12a0_2 *)arg3)->f_1d;
        goto L_100a130b;
    }
    eax = (in_eax & 0xffffff00u) | ((struct o_100a12a0_2 *)arg3)->f_1d;
E_100a12c5:;
    if (((struct o_100a12a0_2 *)arg3)->f_1e == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100a12a0_2 *)arg3)->f_1e;
        goto L_100a130b;
    }
E_100a12cc:;
    if (((struct o_100a12a0_2 *)arg3)->f_4 != 0)
    {
        eax = ((struct o_100a12a0_2 *)arg3)->f_4;
        goto L_100a130b;
    }
    eax = ((struct o_100a12a0_2 *)arg3)->f_4;
E_100a12d3:;
    t1 = ((uint32_t)in_edx & 0xffff0000u) | ((struct o_100a12a0_2 *)arg3)->f_18;
    l_160.f_0 = (uint32_t)((uint16_t)t1);
    *out_ecx = (uint16_t)t1;
    *out_edx = t1;
    {
        pnx_callee_eax = eax;
        t2 = (spell_id_is_valid((uint16_t)t1, &pnx_callee_eax), pnx_callee_eax);
    }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (((uint8_t)t2) != 0u)
    {
        ecx = t3;
        edx = t4;
        goto L_100a12f5;
    }
    eax = t2;
    edx = t4;
E_100a12ec:;
    *out_ebx = l_158.f_0;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = l_15c.f_0;
    *out_edx = edx;
    return eax;
L_100a12f5:;
E_100a12f5:;
    if (g_10480af0.a_0[(int32_t)((uint32_t)ecx)] != 0)
    {
        eax = g_10480af0.a_0[(int32_t)((uint32_t)ecx)];
        loc_150 = l_150.f_0_4;
        goto L_100a1362;
    }
    eax = g_10480af0.a_0[(int32_t)((uint32_t)ecx)];
E_100a1300:;
    *out_ebx = l_158.f_0;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = l_15c.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_100a130b:;
E_100a130b:;
    if ((((struct o_100a12a0_2 *)arg3)->f_1b_1 & 0x80u) != 0u)
    {
        goto L_100a136b;
    }
E_100a1311:;
    t5 = ((uint32_t)in_edx & 0xffff0000u) | ((struct o_100a12a0_2 *)arg3)->f_18;
    l_160.f_0 = (uint32_t)((uint16_t)t5);
    *out_ecx = (uint16_t)t5;
    *out_edx = t5;
    {
        pnx_callee_eax = eax;
        t6 = (spell_id_is_valid((uint16_t)t5, &pnx_callee_eax), pnx_callee_eax);
    }
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if (((uint8_t)t6) != 0u)
    {
        eax = t6;
        ecx = t7;
        edx = t8;
        goto L_100a1333;
    }
    eax = t6;
    edx = t8;
E_100a132a:;
    *out_ebx = l_158.f_0;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = l_15c.f_0;
    *out_edx = edx;
    return eax;
L_100a1333:;
E_100a1333:;
    if (g_10480af0.a_0[(int32_t)((uint32_t)ecx)] != 0)
    {
        ecx = g_10480af0.a_0[(int32_t)((uint32_t)ecx)];
        goto L_100a1349;
    }
E_100a133e:;
    *out_ebx = l_158.f_0;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = l_15c.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_100a1349:;
E_100a1349:;
    t9 = ((struct o_1009d9d0_v315 *)ecx)->f_74;
    l_150.f_0_4 = t9;
    if (((struct o_1009d9d0_v315 *)ecx)->f_78 != ((struct o_100a12a0_2 *)arg3)->f_4)
    {
        eax = ((struct o_100a12a0_2 *)arg3)->f_4;
        goto L_100a13df;
    }
    eax = ((struct o_100a12a0_2 *)arg3)->f_4;
    ecx = ((struct o_1009d9d0_v315 *)ecx)->f_78;
    loc_150 = t9;
E_100a135e:;
    if (ecx == 0)
    {
        goto L_100a13df;
    }
L_100a1362:;
E_100a1362:;
    g_104804cc = (uint16_t)((uint16_t)edx);
    loc_158 = l_158.f_0;
    loc_15c = l_15c.f_0;
L_100a1374:;
E_100a1374:;
    t10 = ((struct o_100a12a0_2 *)arg3)->f_1a_2 & 0x7fffu;
    l_160.f_0 = (uint32_t)t10;
    l_164.f_0 = 8u;
    *out_eax = eax;
    *out_ecx = t10;
    t11 = (XI_AT(-360) battle_message_dispatch_by_kind(8u, t10, edx, &pnx_callee_eax, out_edx));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if (t11 != 0)
    {
        eax = t11;
        ecx = t12;
        edx = t13;
        ebx = t11;
        goto L_100a139a;
    }
    eax = t11;
    edx = t13;
E_100a138f:;
    *out_ebx = l_158.f_0;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = l_15c.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_100a136b:;
E_100a136b:;
    g_104804cc = (uint16_t)0u;
    ecx = self;
    edx = in_edx;
    loc_150 = l_150.f_0_4;
    loc_158 = in_ebx;
    loc_15c = in_ebp;
    goto L_100a1374;
L_100a139a:;
E_100a139a:;
    if (((struct o_100a12a0_2 *)arg3)->f_1c >= 8u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100a12a0_2 *)arg3)->f_1c;
    E_100a13b2:;
        l_154.f_0_1 = (uint8_t)0u;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100a12a0_2 *)arg3)->f_1c;
    E_100a13a1:;
        t14 = g_1035b944[(uint8_t)eax];
        l_154.f_0_1 = (uint8_t)((uint8_t)t14);
        eax = (uint8_t)eax;
        edx = ((uint32_t)edx & 0xffffff00u) | t14;
    }
E_100a13b7:;
    t15 = ((struct o_100a12a0_2 *)arg3)->f_18;
    t16 = g_104808fc.f_0_1;
    g_10482f40.f_0_2 = (uint16_t)((uint16_t)t15);
    t17 = ((struct o_100a12a0_2 *)arg3)->f_18;
    g_104855aa = (uint16_t)((uint16_t)t17);
    if (((t16 | g_1047fb40.f_0_1) & 0x40u) == 0u)
    {
        goto L_100a13ea;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | t15;
    edx = (((uint32_t)edx | t16) & 0xffffff00u) | ((uint8_t)(t16 | g_1047fb40.f_0_1));
L_100a13df:;
E_100a13df:;
    *out_ebx = l_158.f_0;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = l_15c.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_100a13ea:;
E_100a13ea:;
    eax = 0u;
    ecx = arg3 + 8u;
L_100a13ef:;
E_100a13ef:;
    t18 = *(uint32_t *)&(*(uint8_t *)(r_10488800 + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5)));
    *(uint32_t *)&l_150.a_0_1[(int32_t)((uint32_t)eax)] = (uint32_t)t18;
    t19 = ((struct o_100a12a0_v388 *)ecx)->f_0;
    *(uint32_t *)&(*(uint8_t *)(r_10488800 + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))) = (uint32_t)t19;
    if (((int32_t)((uint32_t)eax + 4u)) < 16)
    {
        eax = (uint32_t)eax + 4u;
        ecx = (uintptr_t)(&((struct o_100a12a0_v388 *)ecx)->p_4);
        goto L_100a13ef;
    }
    eax = (uint32_t)eax + 4u;
    edx = t19;
E_100a140d:;
    l_160.f_0 = in_esi;
    l_164.f_0 = in_edi;
    t20 = ((struct o_100a12a0_2 *)arg3)->f_1e;
    esi = (uintptr_t)(&g_10488d08);
    edi = (uintptr_t)(&l_100);
    ecx = 0x40u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    if (((uint8_t)t20) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | t20;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | t20;
    E_100a1429:;
        if (((struct o_100a12a0_2 *)arg3)->f_1d != 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100a12a0_2 *)arg3)->f_1d;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100a12a0_2 *)arg3)->f_1d;
        E_100a1430:;
            l_168.f_0 = 0x20u;
            l_16c.f_0 = arg3 + 0x1eu;
            l_170.f_0 = (uintptr_t)(&g_10488d08);
            *out_ecx = ecx;
            *out_edx = edx;
            t21 = fn_10312090((struct o_10001520_v178 *)(&g_10488d08), arg3 + 0x1eu, 0x20u, eax, (*out_edx), out_edx);
            t22 = (*out_ecx);
            t23 = (*out_edx);
            l_e1 = (uint8_t)0u;
            eax = t21;
            ecx = t22;
            edx = t23;
        }
    }
E_100a1448:;
    if (((struct o_100a12a0_2 *)arg3)->f_1e == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100a12a0_2 *)arg3)->f_1e;
        goto L_100a1490;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100a12a0_2 *)arg3)->f_1e;
E_100a144e:;
    if (((struct o_100a12a0_2 *)arg3)->f_1d == 0u)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100a12a0_2 *)arg3)->f_1d;
        goto L_100a1490;
    }
E_100a1455:;
    if (((struct o_100a12a0_2 *)arg3)->f_4 != 0)
    {
        ecx = ((struct o_100a12a0_2 *)arg3)->f_4;
        goto L_100a1490;
    }
    ecx = ((struct o_100a12a0_2 *)arg3)->f_4;
L_100a145c:;
E_100a145c:;
    l_168.f_0 = arg3 + 0x1eu;
    l_16c.f_0 = (uintptr_t)(&g_1035bb48);
    l_170.f_0 = (uintptr_t)(&l_140);
    *out_ebx = (uintptr_t)((struct o_10001520_v178 *)ebx);
    *out_ecx = ecx;
    {
        l_168.f_0 = arg3 + 0x1eu;
        l_164.f_0 = in_edi;
        l_160.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        ((uint32_t)fn_10312031(-372, 0x0u, (*out_ecx), (uintptr_t)(&l_140), (uintptr_t)(&g_1035bb48), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_140), (uintptr_t)(&g_1035bb48)));
    }
    t25 = (*out_ecx);
    l_174.f_0 = arg3 + 0x1eu;
    t26 = (void *)XI_NARROW(((uint32_t)t25 & 0xffff0000u) | ((struct o_100a12a0_2 *)arg3)->f_18);
    l_178.f_0 = (uintptr_t)t26;
    l_17c.f_0 = 1u;
    l_180.f_0 = 0u;
    l_184.f_0 = (uintptr_t)(&l_154);
    l_188.f_0 = 1u;
    l_18c.f_0 = (uintptr_t)((struct o_10001520_v178 *)ebx);
    l_190.f_0 = (uintptr_t)(&l_140);
    {
        l_17c.f_0 = 1u;
        (XI_AT(-404) EventMessDecodePutMoute(t26, (struct o_100ad5e0_1 *)(&l_154), 0u, (uintptr_t)t26, arg3 + 0x1eu, &l_140, ((struct o_10001520_v178 *)ebx), 1u, (uintptr_t)(&l_140), (uintptr_t)(&l_154), (uintptr_t)(&l_140), out_ecx, out_edx));
    }
L_100a1536:;
E_100a1536:;
    t27 = l_148.f_0;
    t28 = l_14c;
    t29 = l_150.f_0_4;
    g_10488808 = t27;
    g_10488800.a_0[0] = t29;
    t30 = l_144.f_0;
    g_10488804[0] = t28;
    esi = (uintptr_t)(&l_100);
    edi = (uintptr_t)(&g_10488d08);
    ecx = 0x40u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t31 = l_15c.f_0;
    t32 = l_160.f_0;
    t33 = l_164.f_0;
    g_1048880c = t30;
    *out_ebx = l_158.f_0;
    *out_esi = t32;
    *out_edi = t33;
    *out_ebp = t31;
    *out_edx = t30;
    return (t28 & 0xffffff00u) | 1u;
L_100a1490:;
E_100a1490:;
    if ((((struct o_100a12a0_2 *)arg3)->f_1b_1 & 0x80u) != 0u)
    {
        goto L_100a150d;
    }
E_100a1496:;
    if (((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_100a12a0_2 *)arg3)->f_18])->f_210 == 0u)
    {
        eax = g_10480af0.a_0[((struct o_100a12a0_2 *)arg3)->f_18];
        ecx = ((struct o_100a12a0_2 *)arg3)->f_18;
    E_100a14b4:;
        eax = (uint32_t)eax + 0x7cu;
    }
    else
    {
        eax = g_10480af0.a_0[((struct o_100a12a0_2 *)arg3)->f_18];
        ecx = ((struct o_100a12a0_2 *)arg3)->f_18;
    E_100a14ad:;
        eax = (uint32_t)eax + 0x214u;
    }
E_100a14b7:;
    l_168.f_0 = eax;
    l_16c.f_0 = (uintptr_t)(&g_1035bb48);
    l_170.f_0 = (uintptr_t)(&l_140);
    *out_ebx = ebx;
    {
        l_168.f_0 = eax;
        l_164.f_0 = in_edi;
        l_160.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        ((uint32_t)fn_10312031(-372, 0x0u, (*out_ecx), (uintptr_t)(&l_140), (uintptr_t)(&g_1035bb48), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_140), (uintptr_t)(&g_1035bb48)));
    }
    t24 = ((uint32_t)arg3 & 0xffff0000u) | ((struct o_100a12a0_2 *)arg3)->f_18;
    if (((struct o_10077950_v12 *)g_10480af0.a_0[(uint16_t)t24])->f_210 == 0u)
    {
        eax = g_10480af0.a_0[(uint16_t)t24];
        ebp = t24;
    E_100a14ed:;
        eax = (uint32_t)eax + 0x7cu;
    }
    else
    {
        eax = g_10480af0.a_0[(uint16_t)t24];
        ebp = t24;
    E_100a14e6:;
        eax = (uint32_t)eax + 0x214u;
    }
E_100a14f0:;
    l_168.f_0 = eax;
    l_16c.f_0 = ebp;
    l_170.f_0 = 1u;
    l_174.f_0 = 0u;
    l_178.f_0 = (uintptr_t)(&l_154);
    l_17c.f_0 = 1u;
    l_180.f_0 = (uintptr_t)((struct o_10001520_v178 *)ebx);
    l_184.f_0 = (uintptr_t)(&l_140);
    {
        l_170.f_0 = 1u;
        (XI_AT(-392) EventMessDecodePutMoute((void *)(&l_154), (struct o_100ad5e0_1 *)(&l_154), 0u, ebp, eax, &l_140, ((struct o_10001520_v178 *)ebx), 1u, eax, (uintptr_t)(&l_140), eax, out_ecx, out_edx));
    }
    goto L_100a1536;
L_100a150d:;
E_100a150d:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_100a151c;
    }
E_100a1511:;
    if (((struct o_100a12a0_2 *)arg3)->f_1d != 0u)
    {
        goto L_100a145c;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100a12a0_2 *)arg3)->f_1d;
L_100a151c:;
E_100a151c:;
    l_168.f_0 = arg3 + 0x1eu;
    l_16c.f_0 = 0u;
    l_170.f_0 = 0u;
    l_174.f_0 = (uintptr_t)(&l_154);
    l_178.f_0 = 1u;
    l_17c.f_0 = (uintptr_t)((struct o_10001520_v178 *)ebx);
    l_180.f_0 = (uintptr_t)(&g_103d3c84);
    {
        l_16c.f_0 = 0u;
        (XI_AT(-388) XiEvent_CreateAndAddIfListNotEmpty((void *)(&l_154), (struct o_100ad5e0_1 *)(&l_154), 0u, arg3 + 0x1eu, (struct o_100ad660_4 *)(&g_103d3c84), ((struct o_10001520_v178 *)ebx), 1u, eax, edx, eax, out_ecx, out_edx));
    }
    goto L_100a1536;
    return 0u;
}

#undef fn_10312031
#undef l_100
#undef l_140
#undef l_144
#undef l_148
#undef l_14c
#undef l_150
#undef l_154
#undef l_158
#undef l_15c
#undef l_160
#undef l_164
#undef l_168
#undef l_16c
#undef l_170
#undef l_174
#undef l_178
#undef l_17c
#undef l_180
#undef l_184
#undef l_188
#undef l_18c
#undef l_190
#undef l_e1

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x02A_talknumwork(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uint32_t)(uintptr_t)(XI_SP(a14) recv_0x02A_talknumwork(((a0) == 0x100a12c5u ? 1u : (a0) == 0x100a12ccu ? 2u : (a0) == 0x100a12d3u ? 3u : (a0) == 0x100a12ecu ? 4u : (a0) == 0x100a12f5u ? 5u : (a0) == 0x100a1300u ? 6u : (a0) == 0x100a130bu ? 7u : (a0) == 0x100a1311u ? 8u : (a0) == 0x100a132au ? 9u : (a0) == 0x100a1333u ? 10u : (a0) == 0x100a133eu ? 11u : (a0) == 0x100a1349u ? 12u : (a0) == 0x100a135eu ? 13u : (a0) == 0x100a1362u ? 14u : (a0) == 0x100a136bu ? 15u : (a0) == 0x100a1374u ? 16u : (a0) == 0x100a138fu ? 17u : (a0) == 0x100a139au ? 18u : (a0) == 0x100a13a1u ? 19u : (a0) == 0x100a13b2u ? 20u : (a0) == 0x100a13b7u ? 21u : (a0) == 0x100a13dfu ? 22u : (a0) == 0x100a13eau ? 23u : (a0) == 0x100a13efu ? 24u : (a0) == 0x100a140du ? 25u : (a0) == 0x100a1429u ? 26u : (a0) == 0x100a1430u ? 27u : (a0) == 0x100a1448u ? 28u : (a0) == 0x100a144eu ? 29u : (a0) == 0x100a1455u ? 30u : (a0) == 0x100a145cu ? 31u : (a0) == 0x100a1490u ? 32u : (a0) == 0x100a1496u ? 33u : (a0) == 0x100a14adu ? 34u : (a0) == 0x100a14b4u ? 35u : (a0) == 0x100a14b7u ? 36u : (a0) == 0x100a14e6u ? 37u : (a0) == 0x100a14edu ? 38u : (a0) == 0x100a14f0u ? 39u : (a0) == 0x100a150du ? 40u : (a0) == 0x100a1511u ? 41u : (a0) == 0x100a151cu ? 42u : (a0) == 0x100a1536u ? 43u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21))))
