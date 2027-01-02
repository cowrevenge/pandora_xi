/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103152ef */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "free_setmbcp_103152ef_103152ef.h"
#include "CPtoLCID_103154e6.h"
#include "free_lock_1031d016_1031d016.h"
#include "free_unlock_1031d077_1031d077.h"
#include "getSystemCP_1031549c.h"
#include "setSBCS_10315519.h"

/* not converted yet: setSBUpLow */
#ifdef XI_JUDGE32
#include "setSBUpLow_10315542.h"
#ifdef XI_STACK
#define setSBUpLow(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20) (setSBUpLow)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20))
#else
#define setSBUpLow(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20) (setSBUpLow)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20))
#endif
#else
extern void setSBUpLow(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t);
#define setSBUpLow(sp, ...) (setSBUpLow)(__VA_ARGS__)
#endif
uintptr_t free_setmbcp_103152ef(uint32_t pnx_entry, void *self, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10005a40_v6162 *machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uint32_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_n22110 *)(uintptr_t)(xi_my + (-28)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_n22110 l_1c;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uintptr_t loc_28;
    uintptr_t loc_4;
    uint32_t loc_8;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10005a40_v6162 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_4 = l_4.f_0;
            goto E_10315316;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1031531d;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10315325;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1031532c;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10315330;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1031533b;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10005a40_v6162 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            goto E_10315351;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10005a40_v6162 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            goto E_10315374;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10005a40_v6162 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            goto E_1031537e;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10005a40_v6162 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            goto E_10315381;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10005a40_v6162 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            goto E_1031538b;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10005a40_v6162 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            goto E_10315392;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10005a40_v6162 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            goto E_1031539a;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10005a40_v6162 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_103153a4;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10005a40_v6162 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_8 = *((uint32_t *)&l_1c.p_14);
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_103153c1;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10005a40_v6162 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_8 = *((uint32_t *)&l_1c.p_14);
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_103153c8;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10005a40_v6162 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_8 = *((uint32_t *)&l_1c.p_14);
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_103153cf;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10005a40_v6162 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_8 = *((uint32_t *)&l_1c.p_14);
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_103153d9;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10005a40_v6162 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_8 = *((uint32_t *)&l_1c.p_14);
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_103153e2;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10005a40_v6162 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_8 = *((uint32_t *)&l_1c.p_14);
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_103153ed;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10005a40_v6162 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_8 = *((uint32_t *)&l_1c.p_14);
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_103153f4;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10005a40_v6162 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_8 = *((uint32_t *)&l_1c.p_14);
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10315400;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10005a40_v6162 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            goto E_1031542e;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10005a40_v6162 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            goto E_1031543a;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10005a40_v6162 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            goto E_1031543c;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10005a40_v6162 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            goto E_1031544b;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10005a40_v6162 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1031545f;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10005a40_v6162 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10315466;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10005a40_v6162 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            goto E_10315472;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10005a40_v6162 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_4 = l_4.f_0;
            goto E_1031547b;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10005a40_v6162 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10315480;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10005a40_v6162 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            goto E_1031548a;
        case 33:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10005a40_v6162 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_4 = l_4.f_0;
            goto E_1031548d;
        default:
            break;
    }
E_103152ef:;
    l_4.f_0 = in_ebp;
    l_20.f_0 = in_ebx;
    l_24.f_0 = in_esi;
    l_28.f_0 = in_edi;
    l_2c.f_0 = 0x19u;
    t1 = (uint32_t)(XI_AT(-48) free_lock_1031d016(0u, self, 0x19u, in_ebp, ebx, edi, in_edx, esi, edi, out_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    t4 = arg_0x4;
    l_30.f_0 = t4;
    *out_edx = t3;
    t5 = (uint32_t)(XI_AT(-52) getSystemCP((void *)(*out_ecx), t4, edx));
    t6 = (uint32_t)(*out_edx);
    t7 = g_109f9440;
    arg_0x4 = t5;
    if (t5 != t7)
    {
        eax = t5;
        edx = t6;
        ebx = t5;
        goto L_1031531d;
    }
    eax = t5;
    ecx = 0x19u;
    edx = t6;
    loc_4 = in_ebp;
    loc_20 = in_ebx;
    loc_24 = in_esi;
    loc_28 = in_edi;
L_10315316:;
E_10315316:;
    esi = 0u;
L_1031548d:;
E_1031548d:;
    l_2c.f_0 = 0x19u;
    free_unlock_1031d077(0x19u, out_eax, out_edx);
    *out_ebx = l_20.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_4.f_0;
    return esi;
L_1031531d:;
E_1031531d:;
    if (ebx == 0)
    {
        ecx = 0x19u;
        loc_4 = in_ebp;
        loc_20 = in_ebx;
        loc_24 = in_esi;
        loc_28 = in_edi;
        goto L_1031547b;
    }
E_10315325:;
    eax = (uintptr_t)(&g_103d0258);
    edx = 0u;
L_1031532c:;
E_1031532c:;
    if (((struct o_100013c0_t3 *)eax)->f_0 == ebx)
    {
        goto L_103153a4;
    }
E_10315330:;
    if (((uint32_t)eax + 0x30u) < (uintptr_t)(&g_103d0348))
    {
        eax = (uint32_t)eax + 0x30u;
        edx = (uint32_t)edx + 1u;
        goto L_1031532c;
    }
    edx = (uint32_t)edx + 1u;
E_1031533b:;
    l_2c.f_0 = (uintptr_t)(&l_1c);
    l_30.f_0 = ebx;
    *out_eax = (uintptr_t)(&l_1c);
    *out_ecx = 0x19u;
    *out_edx = edx;
    t8 = XI_CALL_AT(-40, (uintptr_t)g_10329274, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ebx, (uintptr_t)(&l_1c));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    l_2c.f_0 = 1u;
    if (t8 != 1u)
    {
        eax = t8;
        ecx = t9;
        edx = t10;
        goto L_10315472;
    }
    edx = t10;
E_10315351:;
    l_2c.f_0 = 0x40u;
    g_109f9664 = 0u;
    t11 = l_1c.f_0;
    edi = (uintptr_t)(&g_109f9560);
    eax = 0u;
    ecx = 0x40u;
    while (ecx)
    {
        ((struct o_10008020_v134 *)edi)->f_0_4 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ((struct o_10008020_v134 *)edi)->f_0_1 = (uint8_t)((uint8_t)((uint8_t)((uint32_t)eax)));
    edi = (uint32_t)edi + (in_df ? (-1) : 1u);
    g_109f9440 = ebx;
    if (t11 <= 1u)
    {
    E_1031545f:;
        g_109f945c = 0u;
    }
    else
    {
    E_10315374:;
        if ((*((uint8_t *)&l_1c.p_6)) != 0u)
        {
        E_1031537e:;
            ecx = (uintptr_t)(((struct o_10004f10_18 *)&l_1c.p_7));
        L_10315381:;
        E_10315381:;
            if ((*((uint8_t *)ecx)) == 0u)
            {
                edx = ((uint32_t)edx & 0xffffff00u) | (*((uint8_t *)ecx));
                goto L_1031543a;
            }
            edx = ((uint32_t)edx & 0xffffff00u) | (*((uint8_t *)ecx));
        E_1031538b:;
            eax = ((uint8_t *)ecx)[-1];
            edx = (uint8_t)edx;
        L_10315392:;
        E_10315392:;
            if ((uint32_t)eax > (uint32_t)edx)
            {
                goto L_1031542e;
            }
        E_1031539a:;
            ((uint8_t *)&g_109f9560.p_1)[(int32_t)((uint32_t)eax)] = (uint8_t)(((uint8_t *)&g_109f9560.p_1)[(int32_t)((uint32_t)eax)] | 4u);
            eax = (uint32_t)eax + 1u;
            goto L_10315392;
        }
    L_1031543a:;
    E_1031543a:;
        eax = 1u;
    L_1031543c:;
    E_1031543c:;
        ((uint8_t *)&g_109f9560.p_1)[(int32_t)((uint32_t)eax)] = (uint8_t)(((uint8_t *)&g_109f9560.p_1)[(int32_t)((uint32_t)eax)] | 8u);
        if (((uint32_t)eax + 1u) < 0xffu)
        {
            eax = (uint32_t)eax + 1u;
            goto L_1031543c;
        }
        eax = (uint32_t)eax + 1u;
    E_1031544b:;
        l_2c.f_0 = ebx;
        *out_eax = eax;
        *out_edx = edx;
        t12 = (CPtoLCID(ebx, out_eax), (uint32_t)(*out_eax));
        t13 = (*out_edx);
        t14 = l_2c.f_0;
        g_109f9664 = t12;
        g_109f945c = 1u;
        ecx = t14;
        edx = t13;
    }
E_10315466:;
    edi = (uintptr_t)(&g_109f9450);
    eax = 0u;
    *((uintptr_t *)edi) = eax;
    edi = (uint32_t)edi + (in_df ? (-4) : 4u);
    *((uintptr_t *)edi) = eax;
    edi = (uint32_t)edi + (in_df ? (-4) : 4u);
    *((uintptr_t *)edi) = eax;
    edi = (uint32_t)edi + (in_df ? (-4) : 4u);
L_10315480:;
E_10315480:;
    *out_eax = eax;
    t22 = (setSBUpLow(-44, 0x0u, ecx, in_df, in_ebp, ebx, edi, edx, esi, in_ebp, ebx, edi, esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 0u), (uint32_t)(*out_eax));
    t23 = (uint32_t)(*out_ecx);
    t24 = (uint32_t)(*out_edx);
    eax = t22;
    ecx = t23;
    edx = t24;
    loc_4 = l_4.f_0;
    loc_20 = l_20.f_0;
    loc_24 = l_24.f_0;
    loc_28 = l_28.f_0;
    goto L_10315316;
L_103153a4:;
E_103153a4:;
    *((uint32_t *)&l_1c.p_14) = 0u;
    l_2c.f_0 = 0x40u;
    edi = (uintptr_t)(&g_109f9560);
    eax = 0u;
    ecx = 0x40u;
    while ((uint32_t)ecx)
    {
        ((struct o_10008020_v134 *)edi)->f_0_4 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ((struct o_10008020_v134 *)edi)->f_0_1 = (uint8_t)((uint8_t)((uint8_t)((uint32_t)eax)));
    edi = (uint32_t)edi + (in_df ? (-1) : 1u);
    ebx = (uintptr_t)(&g_103d0268.a_0[(int32_t)((uint32_t)edx)]);
    esi = (uint32_t)edx * 0x30u;
    loc_8 = 0u;
L_103153c1:;
E_103153c1:;
    if (((struct o_10109790_2 *)ebx)->f_0 == 0u)
    {
        ecx = (uintptr_t)((struct o_10109790_2 *)ebx);
        goto L_103153f4;
    }
    ecx = (uintptr_t)((struct o_10109790_2 *)ebx);
L_103153c8:;
E_103153c8:;
    if (((struct o_1005e290_0 *)ecx)->f_1 == 0u)
    {
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_1005e290_0 *)ecx)->f_1;
        goto L_103153f4;
    }
    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_1005e290_0 *)ecx)->f_1;
E_103153cf:;
    if ((*((uint8_t *)ecx)) <= ((uint8_t)edx))
    {
        eax = *((uint8_t *)ecx);
        edi = (uint8_t)edx;
    E_103153d9:;
        edx = (loc_8 & 0xffffff00u) | g_103d0250[(int32_t)loc_8];
    L_103153e2:;
    E_103153e2:;
        ((uint8_t *)&g_109f9560.p_1)[(int32_t)((uint32_t)eax)] = (uint8_t)((uint8_t)(((uint8_t *)&g_109f9560.p_1)[(int32_t)((uint32_t)eax)] | (uint32_t)edx));
        if (((uint32_t)eax + 1u) <= (uint32_t)edi)
        {
            eax = (uint32_t)eax + 1u;
            goto L_103153e2;
        }
    }
E_103153ed:;
    if (((struct o_103152ef_v348 *)ecx)[1].f_0 != 0u)
    {
        ecx = (uintptr_t)((((struct o_103152ef_v348 *)ecx) + (1)));
        goto L_103153c8;
    }
    ecx = (uintptr_t)((((struct o_103152ef_v348 *)ecx) + (1)));
L_103153f4:;
E_103153f4:;
    *((uint32_t *)&l_1c.p_14) = (uint32_t)(loc_8 + 1u);
    if ((loc_8 + 1u) < 4u)
    {
        ebx = (uint32_t)ebx + 8u;
        loc_8 = loc_8 + 1u;
        goto L_103153c1;
    }
E_10315400:;
    t15 = arg_0x4;
    g_109f945c = 1u;
    l_2c.f_0 = t15;
    g_109f9440 = t15;
    *out_eax = t15;
    *out_edx = edx;
    t16 = (CPtoLCID(t15, out_eax), (*out_eax));
    t17 = (*out_edx);
    esi = (uintptr_t)((r_103d025c + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5)));
    edi = (uintptr_t)(&g_109f9450);
    *((uintptr_t *)edi) = *((uintptr_t *)esi);
    esi = (uint32_t)esi + (in_df ? (-4) : 4u);
    edi = (uint32_t)edi + (in_df ? (-4) : 4u);
    *((uintptr_t *)edi) = *((uintptr_t *)esi);
    esi = (uint32_t)esi + (in_df ? (-4) : 4u);
    edi = (uint32_t)edi + (in_df ? (-4) : 4u);
    t18 = l_2c.f_0;
    g_109f9664 = t16;
    *((uintptr_t *)edi) = *((uintptr_t *)esi);
    esi = (uint32_t)esi + (in_df ? (-4) : 4u);
    edi = (uint32_t)edi + (in_df ? (-4) : 4u);
    eax = t16;
    ecx = t18;
    edx = t17;
    goto L_10315480;
L_1031542e:;
E_1031542e:;
    if (((struct o_1011d1b0_v125 *)ecx)->f_1 != 0u)
    {
        ecx = (uintptr_t)((((struct o_1011d1b0_v125 *)ecx) + (1)));
        goto L_10315381;
    }
    ecx = (uintptr_t)((((struct o_1011d1b0_v125 *)ecx) + (1)));
    goto L_1031543a;
L_10315472:;
E_10315472:;
    if (g_109b26c0 == 0u)
    {
        goto L_1031548a;
    }
    loc_4 = l_4.f_0;
    loc_20 = l_20.f_0;
    loc_24 = l_24.f_0;
    loc_28 = l_28.f_0;
L_1031547b:;
E_1031547b:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t19 = (setSBCS(&pnx_callee_eax), 0u);
    t20 = (*out_ecx);
    t21 = (*out_edx);
    eax = t19;
    ecx = t20;
    edx = t21;
    goto L_10315480;
L_1031548a:;
E_1031548a:;
    esi = 0xffffffffu;
    loc_4 = l_4.f_0;
    loc_20 = l_20.f_0;
    loc_24 = l_24.f_0;
    loc_28 = l_28.f_0;
    goto L_1031548d;
    return eax;
}

#undef setSBUpLow
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_setmbcp_103152ef(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a11) free_setmbcp_103152ef(((a0) == 0x10315316u ? 1u : (a0) == 0x1031531du ? 2u : (a0) == 0x10315325u ? 3u : (a0) == 0x1031532cu ? 4u : (a0) == 0x10315330u ? 5u : (a0) == 0x1031533bu ? 6u : (a0) == 0x10315351u ? 7u : (a0) == 0x10315374u ? 8u : (a0) == 0x1031537eu ? 9u : (a0) == 0x10315381u ? 10u : (a0) == 0x1031538bu ? 11u : (a0) == 0x10315392u ? 12u : (a0) == 0x1031539au ? 13u : (a0) == 0x103153a4u ? 14u : (a0) == 0x103153c1u ? 15u : (a0) == 0x103153c8u ? 16u : (a0) == 0x103153cfu ? 17u : (a0) == 0x103153d9u ? 18u : (a0) == 0x103153e2u ? 19u : (a0) == 0x103153edu ? 20u : (a0) == 0x103153f4u ? 21u : (a0) == 0x10315400u ? 22u : (a0) == 0x1031542eu ? 23u : (a0) == 0x1031543au ? 24u : (a0) == 0x1031543cu ? 25u : (a0) == 0x1031544bu ? 26u : (a0) == 0x1031545fu ? 27u : (a0) == 0x10315466u ? 28u : (a0) == 0x10315472u ? 29u : (a0) == 0x1031547bu ? 30u : (a0) == 0x10315480u ? 31u : (a0) == 0x1031548au ? 32u : (a0) == 0x1031548du ? 33u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_10005a40_v6162 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
