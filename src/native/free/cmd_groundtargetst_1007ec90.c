/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1007ec90 */
#define XI_TYPED
#include "cmd_groundtargetst_1007ec90.h"
#include "CTkMsgWinData_AddSystemString_10129e80.h"
#include "FsConfig_setConfigValue_10193830.h"
#include "StringPageDestroyAll_10152f20.h"
#include "config_get_value_10193850.h"
#include "fn_103128b2_103128b2.h"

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
uint32_t cmd_groundtargetst(uint32_t pnx_entry, void *self, uint32_t arg3, uint32_t in_ebp, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_210 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-528)))
#define l_20c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-524)))
#define l_208 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-520)))
#define l_204 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-516)))
#define l_200 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-512)))
#define l_1fc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-508)))
#else
    struct o_10005a40_v6732 l_210;
    struct o_10005a40_v6732 l_20c;
    struct o_10005a40_v6732 l_208;
    struct o_10005a40_v6732 l_204;
    struct o_100013c0_t3 l_200;
    struct o_100013c0_t3 l_1fc;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    void *t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = machine_esi;
            goto E_1007eca2;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1007ecb3;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1007ecba;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1007ecbf;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1007ecc4;
        case 6:
            eax = (uint32_t)(*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = machine_esi;
            goto E_1007ecf3;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1007ed1e;
        default:
            break;
    }
    if (((struct o_10078260_v92 *)g_103551e0)->f_4 == 0)
    {
        eax = ((struct o_10078260_v92 *)g_103551e0)->f_4;
    E_1007ecf3:;
        l_204.f_0 = 0xc4u;
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        {
            pnx_callee_eax = eax;
            t10 = (config_get_value(0xc4u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t11 = ((void *)(*out_ecx));
        t12 = (*out_edx);
        l_204.f_0 = t10;
        l_208.f_0 = 0x13fu;
        l_20c.f_0 = 9u;
        *out_ecx = (uintptr_t)t11;
        t13 = StringPageDestroyAll(((void *)(*out_ecx)), 0x13fu, (*out_edx), 9u, 0x13fu, &pnx_callee_eax, out_ecx, out_edx);
        t14 = (*out_ecx);
        l_208.f_0 = t13;
        l_20c.f_0 = (uintptr_t)(&l_200);
        *out_edx = (uintptr_t)(&l_200);
        {
            l_204.f_0 = l_204.f_0;
            l_200.f_0 = l_200.f_0;
            l_1fc.f_0 = l_1fc.f_0;
            pnx_callee_eax = (uint32_t)(*out_eax);
            ((uint32_t)fn_10312031(-528, 0x0u, (*out_ecx), (uintptr_t)(&l_200), t13, reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_200), t13));
        }
        t15 = (*out_edx);
        edx = t15;
        esi = in_esi;
    }
    else
    {
        eax = ((struct o_10078260_v92 *)g_103551e0)->f_4;
    E_1007eca2:;
        l_204.f_0 = in_esi;
        l_208.f_0 = eax;
        *out_eax = eax;
        *out_edx = in_edx;
        {
            *out_ecx = (uintptr_t)self;
            t1 = (XI_AT(-524) fn_103128b2(eax, out_ecx));
        }
        t2 = (*out_ecx);
        t3 = (*out_edx);
        if (((int32_t)t1) >= 1)
        {
            eax = t1;
            ecx = t2;
            edx = t3;
            esi = t1;
        E_1007ecba:;
            if (((int32_t)esi) > 100)
            {
            E_1007ecbf:;
                esi = 0x64u;
            }
        }
        else
        {
            eax = t1;
            ecx = t2;
            edx = t3;
        E_1007ecb3:;
            esi = 1u;
        }
    E_1007ecc4:;
        l_208.f_0 = esi;
        l_20c.f_0 = 0xc4u;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = eax;
            t4 = (uint32_t)((XI_AT(-528) FsConfig_setConfigValue(0xc4u, esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t5 = (uintptr_t)((void *)(*out_ecx));
        t6 = (*out_edx);
        l_208.f_0 = esi;
        l_20c.f_0 = 0x13eu;
        l_210.f_0 = 9u;
        *out_edx = t6;
        t7 = StringPageDestroyAll(((void *)(*out_ecx)), 0x13eu, (*out_edx), 9u, 0x13eu, &pnx_callee_eax, out_ecx, out_edx);
        t8 = (*out_edx);
        l_20c.f_0 = t7;
        l_210.f_0 = (uintptr_t)(&l_200);
        *out_edx = t8;
        {
            l_208.f_0 = l_208.f_0;
            l_204.f_0 = l_204.f_0;
            l_200.f_0 = l_200.f_0;
            pnx_callee_eax = (*out_eax);
            ((uint32_t)fn_10312031(-532, 0x0u, (*out_ecx), (uintptr_t)(&l_200), t7, reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_200), t7));
        }
        t9 = (*out_edx);
        edx = t9;
        esi = l_204.f_0;
    }
E_1007ed1e:;
    l_204.f_0 = (uintptr_t)(&l_200);
    *out_edx = edx;
    (XI_AT(-520) CTkMsgWinData_AddSystemString((uintptr_t)g_10578158, (uintptr_t)(&l_200), 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax));
    t16 = (*out_edx);
    *out_esi = esi;
    *out_edx = t16;
    return arg3;
}

#undef fn_10312031
#undef l_1fc
#undef l_200
#undef l_204
#undef l_208
#undef l_20c
#undef l_210

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmd_groundtargetst(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a7) cmd_groundtargetst(((a0) == 0x1007eca2u ? 1u : (a0) == 0x1007ecb3u ? 2u : (a0) == 0x1007ecbau ? 3u : (a0) == 0x1007ecbfu ? 4u : (a0) == 0x1007ecc4u ? 5u : (a0) == 0x1007ecf3u ? 6u : (a0) == 0x1007ed1eu ? 7u : 0u), (void *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
