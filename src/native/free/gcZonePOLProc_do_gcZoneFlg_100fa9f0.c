/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fa9f0 */
#define XI_TYPED
#include "gcZonePOLProc_do_gcZoneFlg_100fa9f0.h"
#include "KmItem_fn_100fc160_100fc160.h"
#include "RecvProc_P7GC_ZONE_shared_step_a_100dd570.h"
#include "call_return_constant_indirect_100dc6d0.h"
#include "call_sendto_100dc6e0.h"
#include "gcZoneFlgOrSet_100fc180.h"
#include "net_cipher_encrypt_100dd590.h"
#include "packet_noop_indirect_a_100fc650.h"
#include "send_compute_indirect_100fcac0.h"

/* not converted yet: module_do_ntTimeNowGetMSec */
#ifdef XI_JUDGE32
#include "module_do_ntTimeNowGetMSec_100fdbf0.h"
#ifdef XI_STACK
#define module_do_ntTimeNowGetMSec(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26) ((uintptr_t)(uint32_t)(module_do_ntTimeNowGetMSec)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26)))
#else
#define module_do_ntTimeNowGetMSec(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26) ((uintptr_t)(uint32_t)(module_do_ntTimeNowGetMSec)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26)))
#endif
#else
extern uintptr_t module_do_ntTimeNowGetMSec(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define module_do_ntTimeNowGetMSec(sp, ...) (module_do_ntTimeNowGetMSec)(__VA_ARGS__)
#endif
void gcZonePOLProc_do_gcZoneFlg(uint32_t pnx_entry, uintptr_t self, struct o_100fa9f0_2 *arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2730 (*(uintptr_t *)(uintptr_t)(xi_my + (-10032)))
#define l_272c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-10028)))
#define l_2728 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-10024)))
#define l_2724 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-10020)))
#define l_2720 (*(uintptr_t *)(uintptr_t)(xi_my + (-10016)))
#define l_271c (*(uintptr_t *)(uintptr_t)(xi_my + (-10012)))
#define l_2718 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-10008)))
#define l_2714 (*(uintptr_t *)(uintptr_t)(xi_my + (-10004)))
#define l_2710 (*(struct o_n18120 *)(uintptr_t)(xi_my + (-10000)))
#else
    uintptr_t l_2730;
    struct o_10010020_4 l_272c;
    struct o_10010020_4 l_2728;
    struct o_10010020_4 l_2724;
    uintptr_t l_2720;
    uintptr_t l_271c;
    struct o_10010020_4 l_2718;
    uintptr_t l_2714;
    struct o_n18120 l_2710;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t loc_26fc;
    uint32_t loc_2700;
    uintptr_t loc_271c;
    uintptr_t loc_2720;
    uintptr_t loc_2728;
    uintptr_t loc_2730;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t28;
    uint32_t t29;
    uintptr_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    struct o_100fa9f0_v313 *t33;
    uintptr_t t34;
    uintptr_t t35;
    uint32_t t36;
    uint32_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_100fa9f0_8 *t9;
    switch (pnx_entry)
    {
        case 1:
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_100fa9fa;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_2718.f_0;
            in_esi = l_2714;
            *out_edi = l_2718.f_0;
            *out_esi = l_2714;
            goto E_100faa09;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_2718.f_0;
            in_esi = l_2714;
            *out_edi = l_2718.f_0;
            *out_esi = l_2714;
            goto E_100faa1e;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_2718.f_0;
            in_esi = l_2714;
            *out_edi = l_2718.f_0;
            *out_esi = l_2714;
            goto E_100faa23;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_2718.f_0;
            in_esi = l_2714;
            *out_edi = l_2718.f_0;
            *out_esi = l_2714;
            goto E_100faa39;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_2718.f_0;
            in_esi = l_2714;
            *out_edi = l_2718.f_0;
            *out_esi = l_2714;
            goto E_100faa51;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_2718.f_0;
            in_esi = l_2714;
            *out_edi = l_2718.f_0;
            *out_esi = l_2714;
            goto E_100faa59;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_2718.f_0;
            in_esi = l_2714;
            *out_edi = l_2718.f_0;
            *out_esi = l_2714;
            goto E_100faa7f;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_2718.f_0;
            in_esi = l_2714;
            *out_edi = l_2718.f_0;
            *out_esi = l_2714;
            goto E_100faa85;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_100faa8a;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_100faa8e;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_271c = l_271c;
            goto E_100faa95;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_271c = l_271c;
            goto E_100faa98;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_100faaa0;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_100faaad;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_100faab2;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_100fab0a;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_100fab15;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_100fab1a;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_100fab58;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_2730 = l_2730;
            loc_2728 = l_2728.f_0;
            loc_2720 = l_2720;
            loc_271c = l_271c;
            loc_2700 = ((struct o_100013c0_t3 *)&l_2710.p_10)->f_0;
            loc_26fc = ((struct o_100013c0_t3 *)&l_2710.p_14)->f_0;
            goto E_100fab7b;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_100fab80;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_100fab8d;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_100fab9a;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_100fabc9;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_100fabd7;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_100fabdd;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_100fabfd;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_100fac02;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_100fac10;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_100fac39;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_100fac3e;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_100fac4b;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_100fac55;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_100fac75;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_100fac7f;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_100fac86;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_100fac94;
        default:
            break;
    }
E_100fa9f0:;
E_100fa9fa:;
    l_2714 = in_esi;
    l_2718.f_0 = in_edi;
    if (arg1->f_c != 3u)
    {
        eax = 0x2710u;
        ecx = self;
        edx = in_edx;
    }
    else
    {
    E_100faa09:;
        t1 = arg1->f_a;
        if (((int32_t)(arg1->f_6 - t1)) < (-1))
        {
            goto L_100faa59;
        }
        eax = arg1->f_6 - t1;
    E_100faa1e:;
        if (((int32_t)eax) > 1)
        {
            goto L_100faa59;
        }
    E_100faa23:;
        if ((uint32_t)arg1->f_417c <= (uint32_t)((struct o_100f9ca0_v1 *)g_104dfd94)->f_44bac)
        {
            eax = arg1->f_417c;
            ecx = ((struct o_100f9ca0_v1 *)g_104dfd94)->f_44bac;
            edx = g_104dfd94;
        }
        else
        {
            eax = arg1->f_417c;
            ecx = ((struct o_100f9ca0_v1 *)g_104dfd94)->f_44bac;
            edx = g_104dfd94;
        E_100faa39:;
            arg1->f_417c = (uint32_t)((uint32_t)eax - (uint32_t)ecx);
            if (((uint32_t)eax - (uint32_t)ecx) >= (uint32_t)((struct o_100f9ca0_v1 *)g_104dfd94)->f_44bac)
            {
                eax = (uint32_t)eax - (uint32_t)ecx;
                ecx = ((struct o_100f9ca0_v1 *)g_104dfd94)->f_44bac;
            }
            else
            {
                eax = (uint32_t)eax - (uint32_t)ecx;
                ecx = ((struct o_100f9ca0_v1 *)g_104dfd94)->f_44bac;
            E_100faa51:;
                arg1->f_417c = ecx;
            }
        }
    }
L_100faa85:;
E_100faa85:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t3 = KmItem_fn_100fc160();
    t4 = (*out_ecx);
    t5 = (*out_edx);
    eax = t3;
    ecx = t4;
    edx = t5;
E_100faa8a:;
    if (((uint32_t)eax & 4u) != 0u)
    {
    E_100faa8e:;
        l_271c = 8u;
        *out_ecx = ecx;
        *out_edx = edx;
        *out_eax = (XI_AT(-16) gcZoneFlgOrSet(8u, 0u, 0u, out_eax, out_ecx, out_edx));
        t6 = (*out_ecx);
        t7 = (*out_edx);
        ecx = t6;
        edx = t7;
    E_100faa95:;
    }
E_100faa98:;
    l_271c = arg1->f_0;
    *out_eax = arg1->f_0;
    *out_ecx = ecx;
    *out_edx = edx;
    t8 = arg1->f_0;
    t9 = (call_return_constant_indirect(out_eax), ((struct o_100fa9f0_8 *)(*out_eax)));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    eax = (uintptr_t)t9;
    ecx = t10;
    edx = t11;
E_100faaa0:;
    if (((struct o_100fa9f0_8 *)eax) == 0)
    {
        goto L_100fac94;
    }
    edi = (uintptr_t)((struct o_100fa9f0_8 *)eax);
E_100faaad:;
    *out_eax = (packet_noop_indirect_a(), 0u);
E_100faab2:;
    t12 = g_104dfd98;
    t13 = ((struct o_10014220_v6 *)g_104dfd98)->f_416c;
    ((struct o_100fa9f0_v207 *)edi)->f_554 = (uint16_t)2u;
    ((struct o_100fa9f0_v207 *)edi)->f_558 = t13;
    t14 = g_104dfd98;
    t15 = ((struct o_10014220_v6 *)g_104dfd98)->f_4170;
    ((struct o_100fa9f0_v207 *)edi)->f_556 = (uint16_t)((uint16_t)t15);
    t16 = g_104dfd94 + 0x43634u;
    l_271c = t16;
    t17 = ((uint32_t)t14 & 0xffff0000u) | arg1->f_a;
    l_2720 = t17;
    t18 = (((uint32_t)t12 | t15) & 0xffff0000u) | arg1->f_8;
    l_2724.f_0 = t18;
    t19 = ((uint32_t)t16 & 0xffff0000u) | arg1->f_6;
    l_2728.f_0 = t19;
    l_272c.f_0 = (uintptr_t)(&arg1->f_10);
    l_2730 = (uintptr_t)(&l_2710);
    t20 = module_do_ntTimeNowGetMSec(-36, 0x0u, (uintptr_t)(&l_2710), t17, t16, (uintptr_t)(&l_2710), t18, (uintptr_t)(&arg1->f_10), in_ebp, in_ebx, (uintptr_t)((struct o_100fa9f0_v207 *)edi), (*out_edx), in_esi, in_ebp, in_ebx, (uintptr_t)((struct o_100fa9f0_v207 *)edi), in_esi, (uintptr_t)(&arg1->f_10), t19, t18, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t21 = (*out_ecx);
    eax = t20;
    ecx = t21;
E_100fab0a:;
    if (arg1->f_c == 1u)
    {
        goto L_100fab58;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | arg1->f_c;
E_100fab15:;
    if (((uint8_t)ecx) == 2u)
    {
        goto L_100fab58;
    }
E_100fab1a:;
    t22 = arg1->f_4164;
    ((struct o_100013c0_t3 *)&l_2710.p_10)->f_0 = t22;
    t23 = arg1->f_4168;
    ((struct o_100013c0_t3 *)&l_2710.p_14)->f_0 = t23;
    t24 = g_104dfd94 + 0x43634u;
    l_271c = t24;
    l_2720 = eax;
    l_2724.f_0 = (uintptr_t)(&l_2710);
    l_2728.f_0 = (uintptr_t)(&arg1->p_30c0);
    l_272c.f_0 = 0x550u;
    *((uint8_t *)&l_2710.p_c) = (uint8_t)1u;
    l_2730 = (uint32_t)((uint32_t)edi + 4u);
    ecx = (uintptr_t)(&arg1->p_30c0);
    edx = (uint32_t)edi + 4u;
    loc_2730 = (uint32_t)edi + 4u;
    loc_2700 = t22;
    loc_26fc = t23;
    loc_271c = t24;
    loc_2720 = eax;
    eax = (uintptr_t)(&l_2710);
    loc_2728 = (uintptr_t)(&arg1->p_30c0);
L_100fab7b:;
E_100fab7b:;
    *out_eax = eax;
    *out_edx = edx;
    t26 = (XI_AT(-36) net_cipher_encrypt((struct o_100dd590_0 *)((struct o_100fa9f0_v272 *)loc_2730), 0x550u, loc_2728, (struct o_100dd590_3 *)(&l_2710), loc_2720, (uintptr_t)((struct o_100dd590_5 *)loc_271c), 0u, in_ebp, in_ebx, edi, (*out_edx), 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t27 = (*out_edx);
    eax = t26;
    edx = t27;
E_100fab80:;
    ((struct o_10002780_0 *)edi)->f_0 = eax;
    if (((int32_t)eax) <= 0)
    {
        goto L_100fac94;
    }
E_100fab8d:;
    l_271c = eax;
    l_2720 = (uintptr_t)(&arg1->p_4638);
    *out_eax = (send_compute_indirect((struct o_1000c050_v5 *)(&arg1->p_4638), eax, &pnx_callee_eax, &pnx_callee_ecx), 0u);
E_100fab9a:;
    t28 = g_104e0af0->f_9c + 1u;
    g_104e0af0->f_9c = t28;
    t29 = (uint32_t)((struct o_10002780_0 *)edi)->f_0 + g_104e0af0->f_194;
    t30 = (uint32_t)((struct o_10002780_0 *)edi)->f_0;
    g_104e0af0->f_194 = t29;
    l_2724.f_0 = arg1->f_0;
    *out_edx = t30;
    *out_eax = call_sendto(0u, (struct o_10002780_0 *)arg1->f_0, out_eax);
    t31 = (uint32_t)(*out_edx);
    edx = t31;
E_100fabc9:;
    arg1->f_6 = (uint16_t)((uint16_t)(arg1->f_6 + 1u));
    if (arg1->f_6 == 0u)
    {
    E_100fabd7:;
        arg1->f_6 = (uint16_t)1u;
    }
E_100fabdd:;
    t32 = g_104e0af0->f_94 + 1u;
    t33 = g_104e0af0;
    t33->f_94 = t32;
    if (arg1->f_4160 != arg1->f_4161)
    {
        eax = (uintptr_t)t33;
        ecx = (t32 & 0xffffff00u) | arg1->f_4160;
        goto L_100fac39;
    }
    eax = (uintptr_t)t33;
    ecx = (t32 & 0xffffff00u) | arg1->f_4160;
E_100fabfd:;
    *out_eax = eax;
    *out_ecx = ecx;
    t34 = XI_CALL_AT(-10008, (uintptr_t)c_100dc120, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    t35 = (*out_ecx);
    eax = t34;
    ecx = t35;
E_100fac02:;
    l_271c = (uintptr_t)(&arg1->f_2020);
    *out_eax = eax;
    t36 = RecvProc_P7GC_ZONE_shared_step_a((uintptr_t)(&arg1->f_2020));
    edi = eax;
    eax = t36;
E_100fac10:;
    t37 = arg1->f_4160;
    arg1->f_41a0 = edi;
    arg1->f_4160 = (uint8_t)((uint8_t)(t37 + 1u));
    arg1->f_4196 = (uint16_t)0u;
    *out_esi = l_2714;
    *out_edi = l_2718.f_0;
    return;
L_100faa59:;
E_100faa59:;
    t2 = (uint32_t)arg1->f_417c + 0x32u;
    arg1->f_417c = t2;
    if (((uint32_t)((struct o_100f9ca0_v1 *)g_104dfd94)->f_44bac + 0xbb8u) >= (uint32_t)t2)
    {
        eax = (uint32_t)((struct o_100f9ca0_v1 *)g_104dfd94)->f_44bac + 0xbb8u;
        ecx = t2;
        edx = g_104dfd94;
    }
    else
    {
        eax = (uint32_t)((struct o_100f9ca0_v1 *)g_104dfd94)->f_44bac + 0xbb8u;
        ecx = t2;
        edx = g_104dfd94;
    E_100faa7f:;
        arg1->f_417c = eax;
    }
    goto L_100faa85;
L_100fab58:;
E_100fab58:;
    t25 = g_104dfd94;
    *((uint8_t *)&l_2710.p_c) = (uint8_t)0u;
    l_271c = (uint32_t)((uint32_t)t25 + 0x43634u);
    l_2720 = eax;
    l_2724.f_0 = (uintptr_t)(&l_2710);
    l_2728.f_0 = 0u;
    l_272c.f_0 = 0x550u;
    l_2730 = (uint32_t)((uint32_t)edi + 4u);
    ecx = (uint32_t)t25 + 0x43634u;
    edx = (uintptr_t)(&l_2710);
    loc_2730 = (uint32_t)edi + 4u;
    loc_2700 = ((struct o_100013c0_t3 *)&l_2710.p_10)->f_0;
    loc_26fc = ((struct o_100013c0_t3 *)&l_2710.p_14)->f_0;
    loc_271c = (uint32_t)t25 + 0x43634u;
    loc_2720 = eax;
    eax = (uint32_t)edi + 4u;
    loc_2728 = 0u;
    goto L_100fab7b;
L_100fac39:;
E_100fac39:;
    *out_eax = eax;
    t38 = XI_CALL_AT(-10008, (uintptr_t)c_100dc120, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    eax = t38;
E_100fac3e:;
    if (arg1->f_4196 < 5u)
    {
        edi = ((uint32_t)edi & 0xffff0000u) | arg1->f_4196;
    }
    else
    {
        edi = ((uint32_t)edi & 0xffff0000u) | arg1->f_4196;
    E_100fac4b:;
        if ((uint32_t)eax > (uint32_t)arg1->f_41a0)
        {
            ecx = arg1->f_41a0;
        E_100fac55:;
            t39 = ((uint32_t)eax + (uint32_t)arg1->f_419c) - (uint32_t)ecx;
            arg1->f_419c = t39;
            if (arg1->f_4198 != 0u)
            {
                ecx = ((uint32_t)t39 & 0xffff0000u) | arg1->f_4198;
                edx = t39;
            E_100fac75:;
                if ((uint32_t)edx > ((uint16_t)ecx))
                {
                E_100fac7f:;
                    arg1->f_4194 = (uint8_t)1u;
                }
            }
        }
    }
E_100fac86:;
    arg1->f_41a0 = eax;
    arg1->f_4196 = (uint16_t)((uint16_t)((uint32_t)edi + 1u));
L_100fac94:;
E_100fac94:;
    *out_esi = l_2714;
    *out_edi = l_2718.f_0;
    return;
}

#undef module_do_ntTimeNowGetMSec
#undef l_2710
#undef l_2714
#undef l_2718
#undef l_271c
#undef l_2720
#undef l_2724
#undef l_2728
#undef l_272c
#undef l_2730

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcZonePOLProc_do_gcZoneFlg(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a10) gcZonePOLProc_do_gcZoneFlg(((a0) == 0x100fa9fau ? 1u : (a0) == 0x100faa09u ? 2u : (a0) == 0x100faa1eu ? 3u : (a0) == 0x100faa23u ? 4u : (a0) == 0x100faa39u ? 5u : (a0) == 0x100faa51u ? 6u : (a0) == 0x100faa59u ? 7u : (a0) == 0x100faa7fu ? 8u : (a0) == 0x100faa85u ? 9u : (a0) == 0x100faa8au ? 10u : (a0) == 0x100faa8eu ? 11u : (a0) == 0x100faa95u ? 12u : (a0) == 0x100faa98u ? 13u : (a0) == 0x100faaa0u ? 14u : (a0) == 0x100faaadu ? 15u : (a0) == 0x100faab2u ? 16u : (a0) == 0x100fab0au ? 17u : (a0) == 0x100fab15u ? 18u : (a0) == 0x100fab1au ? 19u : (a0) == 0x100fab58u ? 20u : (a0) == 0x100fab7bu ? 21u : (a0) == 0x100fab80u ? 22u : (a0) == 0x100fab8du ? 23u : (a0) == 0x100fab9au ? 24u : (a0) == 0x100fabc9u ? 25u : (a0) == 0x100fabd7u ? 26u : (a0) == 0x100fabddu ? 27u : (a0) == 0x100fabfdu ? 28u : (a0) == 0x100fac02u ? 29u : (a0) == 0x100fac10u ? 30u : (a0) == 0x100fac39u ? 31u : (a0) == 0x100fac3eu ? 32u : (a0) == 0x100fac4bu ? 33u : (a0) == 0x100fac55u ? 34u : (a0) == 0x100fac75u ? 35u : (a0) == 0x100fac7fu ? 36u : (a0) == 0x100fac86u ? 37u : (a0) == 0x100fac94u ? 38u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_100fa9f0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
