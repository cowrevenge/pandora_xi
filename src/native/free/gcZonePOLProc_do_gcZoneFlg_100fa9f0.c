/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fa9f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcZonePOLProc_do_gcZoneFlg_100fa9f0.h"
#include "KmItem_fn_100fc160_100fc160.h"
#include "RecvProc_P7GC_ZONE_shared_step_a_100dd570.h"
#include "call_return_constant_indirect_100dc6d0.h"
#include "call_sendto_100dc6e0.h"
#include "gcZoneFlgOrSet_100fc180.h"
#include "module_do_ntTimeNowGetMSec_100fdbf0.h"
#include "net_cipher_encrypt_100dd590.h"
#include "packet_noop_indirect_a_100fc650.h"
#include "send_compute_indirect_100fcac0.h"

void gcZonePOLProc_do_gcZoneFlg(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[10104];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 10064;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_26fc;
    uint32_t loc_2700;
    uint32_t loc_271c;
    uint32_t loc_2720;
    uint32_t loc_2728;
    uint32_t loc_2730;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x100fa9fau: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_100fa9fa;
    case 0x100faa09u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-10008)); in_esi = xi_ld32(pnx_sp0 + (-10004)); *out_edi = xi_ld32(pnx_sp0 + (-10008)); *out_esi = xi_ld32(pnx_sp0 + (-10004)); goto E_100faa09;
    case 0x100faa1eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-10008)); in_esi = xi_ld32(pnx_sp0 + (-10004)); *out_edi = xi_ld32(pnx_sp0 + (-10008)); *out_esi = xi_ld32(pnx_sp0 + (-10004)); goto E_100faa1e;
    case 0x100faa23u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-10008)); in_esi = xi_ld32(pnx_sp0 + (-10004)); *out_edi = xi_ld32(pnx_sp0 + (-10008)); *out_esi = xi_ld32(pnx_sp0 + (-10004)); goto E_100faa23;
    case 0x100faa39u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-10008)); in_esi = xi_ld32(pnx_sp0 + (-10004)); *out_edi = xi_ld32(pnx_sp0 + (-10008)); *out_esi = xi_ld32(pnx_sp0 + (-10004)); goto E_100faa39;
    case 0x100faa51u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-10008)); in_esi = xi_ld32(pnx_sp0 + (-10004)); *out_edi = xi_ld32(pnx_sp0 + (-10008)); *out_esi = xi_ld32(pnx_sp0 + (-10004)); goto E_100faa51;
    case 0x100faa59u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-10008)); in_esi = xi_ld32(pnx_sp0 + (-10004)); *out_edi = xi_ld32(pnx_sp0 + (-10008)); *out_esi = xi_ld32(pnx_sp0 + (-10004)); goto E_100faa59;
    case 0x100faa7fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-10008)); in_esi = xi_ld32(pnx_sp0 + (-10004)); *out_edi = xi_ld32(pnx_sp0 + (-10008)); *out_esi = xi_ld32(pnx_sp0 + (-10004)); goto E_100faa7f;
    case 0x100faa85u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-10008)); in_esi = xi_ld32(pnx_sp0 + (-10004)); *out_edi = xi_ld32(pnx_sp0 + (-10008)); *out_esi = xi_ld32(pnx_sp0 + (-10004)); goto E_100faa85;
    case 0x100faa8au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_100faa8a;
    case 0x100faa8eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_100faa8e;
    case 0x100faa95u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_271c = xi_ld32(pnx_sp0 + (-10012)); goto E_100faa95;
    case 0x100faa98u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_271c = xi_ld32(pnx_sp0 + (-10012)); goto E_100faa98;
    case 0x100faaa0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_100faaa0;
    case 0x100faaadu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_100faaad;
    case 0x100faab2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_100faab2;
    case 0x100fab0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_100fab0a;
    case 0x100fab15u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_100fab15;
    case 0x100fab1au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_100fab1a;
    case 0x100fab58u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_100fab58;
    case 0x100fab7bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_2730 = xi_ld32(pnx_sp0 + (-10032)); loc_2728 = xi_ld32(pnx_sp0 + (-10024)); loc_2720 = xi_ld32(pnx_sp0 + (-10016)); loc_271c = xi_ld32(pnx_sp0 + (-10012)); loc_2700 = xi_ld32(pnx_sp0 + (-9984)); loc_26fc = xi_ld32(pnx_sp0 + (-9980)); goto E_100fab7b;
    case 0x100fab80u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_100fab80;
    case 0x100fab8du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_100fab8d;
    case 0x100fab9au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_100fab9a;
    case 0x100fabc9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_100fabc9;
    case 0x100fabd7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_100fabd7;
    case 0x100fabddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_100fabdd;
    case 0x100fabfdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_100fabfd;
    case 0x100fac02u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_100fac02;
    case 0x100fac10u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_100fac10;
    case 0x100fac39u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_100fac39;
    case 0x100fac3eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_100fac3e;
    case 0x100fac4bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_100fac4b;
    case 0x100fac55u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_100fac55;
    case 0x100fac75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_100fac75;
    case 0x100fac7fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_100fac7f;
    case 0x100fac86u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_100fac86;
    case 0x100fac94u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_100fac94;
    default: break;
    }
E_100fa9f0:
E_100fa9fa:
    xi_st32(pnx_sp0 + (-10004), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-10008), (uint32_t)(in_edi));
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (12)) != 3u)
    {
        eax = 0x2710u;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
E_100faa09:
        t1 = xi_ld16(XI_PTR(unsigned char *, arg1) + (10));
        if ((int32_t)(xi_ld16(XI_PTR(unsigned char *, arg1) + (6)) - t1) < -1) goto L_100faa59;
        eax = xi_ld16(XI_PTR(unsigned char *, arg1) + (6)) - t1;
E_100faa1e:
        if ((int32_t)eax > 1) goto L_100faa59;
E_100faa23:
        if (xi_ld32(XI_PTR(unsigned char *, arg1) + (16764)) <= xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd94u))) + (281516)))
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (16764));
            ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd94u))) + (281516));
            edx = (XI_GLOBAL(uint32_t, 0x104dfd94u));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (16764));
            ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd94u))) + (281516));
            edx = (XI_GLOBAL(uint32_t, 0x104dfd94u));
E_100faa39:
            xi_st32(XI_PTR(unsigned char *, arg1) + (16764), (uint32_t)(eax - ecx));
            if (eax - ecx >= xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd94u))) + (281516)))
            {
                eax = eax - ecx;
                ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd94u))) + (281516));
            }
            else
            {
                eax = eax - ecx;
                ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd94u))) + (281516));
E_100faa51:
                xi_st32(XI_PTR(unsigned char *, arg1) + (16764), (uint32_t)(ecx));
            }
        }
    }
L_100faa85: ;
E_100faa85:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (-10036), xi_ld32(pnx_sp0 + (-10008)));
    t3 = KmItem_fn_100fc160();
    t4 = (*out_ecx);
    t5 = (*out_edx);
    eax = t3;
    ecx = t4;
    edx = t5;
E_100faa8a:
    if ((eax & 4u) != 0u)
    {
E_100faa8e:
        xi_st32(pnx_sp0 + (-10012), (uint32_t)(8u));
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (10008), xi_ld32(pnx_sp0 + (-10008)));
        gcZoneFlgOrSet(8u, eax, ecx, edx, (uint32_t *)(uintptr_t)(out_edx));
        t6 = (*out_ecx);
        t7 = (*out_edx);
        ecx = t6;
        edx = t7;
E_100faa95: ;
    }
E_100faa98:
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-10012), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    *out_ecx = ecx;
    *out_edx = edx;
    t8 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    xi_st32(pnx_sp0 + (10008), xi_ld32(pnx_sp0 + (-10012)));
    t9 = (call_return_constant_indirect((uint32_t *)(uintptr_t)(out_eax)), 0u);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    eax = t9;
    ecx = t10;
    edx = t11;
E_100faaa0:
    if (eax == 0u) goto L_100fac94;
    edi = eax;
E_100faaad:
    xi_st32(pnx_sp0 + (10012), xi_ld32(pnx_sp0 + (-10008)));
    (packet_noop_indirect_a(), 0u);
E_100faab2:
    t12 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    t13 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (16748));
    xi_st16(XI_PTR(unsigned char *, edi) + (1364), (uint16_t)(2u));
    xi_st32(XI_PTR(unsigned char *, edi) + (1368), (uint32_t)(t13));
    t14 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    t15 = xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (16752));
    xi_st16(XI_PTR(unsigned char *, edi) + (1366), (uint16_t)((uint16_t)t15));
    t16 = (XI_GLOBAL(uint32_t, 0x104dfd94u)) + 0x43634u;
    xi_st32(pnx_sp0 + (-10012), (uint32_t)(t16));
    t17 = (t14 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (10));
    xi_st32(pnx_sp0 + (-10016), (uint32_t)(t17));
    t18 = ((t12 | t15) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (8));
    xi_st32(pnx_sp0 + (-10020), (uint32_t)(t18));
    t19 = (t16 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (6));
    xi_st32(pnx_sp0 + (-10024), (uint32_t)(t19));
    xi_st32(pnx_sp0 + (-10028), (uint32_t)(arg1 + 0x10u));
    xi_st32(pnx_sp0 + (-10032), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-10000))));
    xi_st32(pnx_sp0 + (10008), xi_ld32(pnx_sp0 + (-10000)));
    t20 = module_do_ntTimeNowGetMSec(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-10000))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-10000)), arg1 + 0x10u, t19, t18, t17, t16, in_ebx, edi, (*out_edx), in_esi, in_ebp, in_ebx, edi, in_esi, arg1 + 0x10u, t19, t18, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t21 = (*out_ecx);
    eax = t20;
    ecx = t21;
E_100fab0a:
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (12)) == 1u) goto L_100fab58;
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (12));
E_100fab15:
    if ((uint8_t)ecx == 2u) goto L_100fab58;
E_100fab1a:
    t22 = xi_ld32(XI_PTR(unsigned char *, arg1) + (16740));
    xi_st32(pnx_sp0 + (-9984), (uint32_t)(t22));
    t23 = xi_ld32(XI_PTR(unsigned char *, arg1) + (16744));
    xi_st32(pnx_sp0 + (-9980), (uint32_t)(t23));
    t24 = (XI_GLOBAL(uint32_t, 0x104dfd94u)) + 0x43634u;
    xi_st32(pnx_sp0 + (-10012), (uint32_t)(t24));
    xi_st32(pnx_sp0 + (-10016), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-10020), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-10000))));
    xi_st32(pnx_sp0 + (-10024), (uint32_t)(arg1 + 0x30c0u));
    xi_st32(pnx_sp0 + (-10028), (uint32_t)(0x550u));
    xi_st8(pnx_sp0 + (-9988), (uint8_t)(1u));
    xi_st32(pnx_sp0 + (-10032), (uint32_t)(edi + 4u));
    ecx = arg1 + 0x30c0u;
    edx = edi + 4u;
    loc_2730 = edi + 4u;
    loc_2700 = t22;
    loc_26fc = t23;
    loc_271c = t24;
    loc_2720 = eax;
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-10000));
    loc_2728 = arg1 + 0x30c0u;
L_100fab7b: ;
E_100fab7b:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (10000), xi_ld32(pnx_sp0 + (-9772)));
    t26 = net_cipher_encrypt(loc_2730, 0x550u, loc_2728, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-10000)), loc_2720, loc_271c, 0u, in_ebp, in_ebx, edi, (*out_edx), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t27 = (*out_edx);
    eax = t26;
    edx = t27;
E_100fab80:
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(eax));
    if ((int32_t)eax <= 0) goto L_100fac94;
E_100fab8d:
    xi_st32(pnx_sp0 + (-10012), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-10016), (uint32_t)(arg1 + 0x4638u));
    xi_st32(pnx_sp0 + (9772), xi_ld32(pnx_sp0 + (-10008)));
    (send_compute_indirect(XI_CAST(uint32_t *, arg1 + 0x4638u), eax), 0u);
E_100fab9a:
    t28 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e0af0u))) + (156)) + 1u;
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e0af0u))) + (156), (uint32_t)(t28));
    t29 = xi_ld32(XI_PTR(unsigned char *, edi) + (0)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e0af0u))) + (404));
    t30 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e0af0u))) + (404), (uint32_t)(t29));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-10020), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))));
    *out_edx = t30;
    xi_st32(pnx_sp0 + (10008), xi_ld32(pnx_sp0 + (-10016)));
    call_sendto(0u, xi_ld32(XI_PTR(unsigned char *, arg1) + (0)), (uint32_t *)(uintptr_t)(out_eax));
    t31 = (*out_edx);
    edx = t31;
E_100fabc9:
    xi_st16(XI_PTR(unsigned char *, arg1) + (6), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg1) + (6)) + 1u)));
    if (xi_ld16(XI_PTR(unsigned char *, arg1) + (6)) == 0u)
    {
E_100fabd7:
        xi_st16(XI_PTR(unsigned char *, arg1) + (6), (uint16_t)(1u));
    }
E_100fabdd:
    t32 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e0af0u))) + (148)) + 1u;
    t33 = (XI_GLOBAL(uint32_t, 0x104e0af0u));
    xi_st32(XI_PTR(unsigned char *, t33) + (148), (uint32_t)(t32));
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (16736)) != xi_ld8(XI_PTR(unsigned char *, arg1) + (16737)))
    {
        eax = t33;
        ecx = (t32 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (16736));
        goto L_100fac39;
    }
    eax = t33;
    ecx = (t32 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (16736));
E_100fabfd:
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (10016), xi_ld32(pnx_sp0 + (-10008)));
    t34 = pnx_gcall(0x100dc120u, 0x0u, 0u, 0u, 0u, 0u);
    t35 = (*out_ecx);
    eax = t34;
    ecx = t35;
E_100fac02:
    xi_st32(pnx_sp0 + (-10012), (uint32_t)(arg1 + 0x2020u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (10008), xi_ld32(pnx_sp0 + (-10008)));
    t36 = RecvProc_P7GC_ZONE_shared_step_a(arg1 + 0x2020u);
    edi = eax;
    eax = t36;
E_100fac10:
    t37 = xi_ld8(XI_PTR(unsigned char *, arg1) + (16736));
    xi_st32(XI_PTR(unsigned char *, arg1) + (16800), (uint32_t)(edi));
    xi_st8(XI_PTR(unsigned char *, arg1) + (16736), (uint8_t)((uint8_t)(t37 + 1u)));
    xi_st16(XI_PTR(unsigned char *, arg1) + (16790), (uint16_t)(0u));
    *out_esi = xi_ld32(pnx_sp0 + (-10004));
    *out_edi = xi_ld32(pnx_sp0 + (-10008));
    return;
L_100faa59: ;
E_100faa59:
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (16764)) + 0x32u;
    xi_st32(XI_PTR(unsigned char *, arg1) + (16764), (uint32_t)(t2));
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd94u))) + (281516)) + 0xbb8u >= t2)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd94u))) + (281516)) + 0xbb8u;
        ecx = t2;
        edx = (XI_GLOBAL(uint32_t, 0x104dfd94u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd94u))) + (281516)) + 0xbb8u;
        ecx = t2;
        edx = (XI_GLOBAL(uint32_t, 0x104dfd94u));
E_100faa7f:
        xi_st32(XI_PTR(unsigned char *, arg1) + (16764), (uint32_t)(eax));
    }
    goto L_100faa85;
L_100fab58: ;
E_100fab58:
    t25 = (XI_GLOBAL(uint32_t, 0x104dfd94u));
    xi_st8(pnx_sp0 + (-9988), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-10012), (uint32_t)(t25 + 0x43634u));
    xi_st32(pnx_sp0 + (-10016), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-10020), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-10000))));
    xi_st32(pnx_sp0 + (-10024), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-10028), (uint32_t)(0x550u));
    xi_st32(pnx_sp0 + (-10032), (uint32_t)(edi + 4u));
    ecx = t25 + 0x43634u;
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-10000));
    loc_2730 = edi + 4u;
    loc_2700 = xi_ld32(pnx_sp0 + (-9984));
    loc_26fc = xi_ld32(pnx_sp0 + (-9980));
    loc_271c = t25 + 0x43634u;
    loc_2720 = eax;
    eax = edi + 4u;
    loc_2728 = 0u;
    goto L_100fab7b;
L_100fac39: ;
E_100fac39:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (10008), xi_ld32(pnx_sp0 + (-10008)));
    t38 = pnx_gcall(0x100dc120u, 0x0u, 0u, 0u, 0u, 0u);
    eax = t38;
E_100fac3e:
    if (xi_ld16(XI_PTR(unsigned char *, arg1) + (16790)) < 5u)
    {
        edi = (edi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (16790));
    }
    else
    {
        edi = (edi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (16790));
E_100fac4b:
        if (eax > xi_ld32(XI_PTR(unsigned char *, arg1) + (16800)))
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (16800));
E_100fac55:
            t39 = eax + xi_ld32(XI_PTR(unsigned char *, arg1) + (16796)) - ecx;
            xi_st32(XI_PTR(unsigned char *, arg1) + (16796), (uint32_t)(t39));
            if (xi_ld16(XI_PTR(unsigned char *, arg1) + (16792)) != 0u)
            {
                ecx = (t39 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (16792));
                edx = t39;
E_100fac75:
                if (edx > (uint16_t)ecx)
                {
E_100fac7f:
                    xi_st8(XI_PTR(unsigned char *, arg1) + (16788), (uint8_t)(1u));
                }
            }
        }
    }
E_100fac86:
    xi_st32(XI_PTR(unsigned char *, arg1) + (16800), (uint32_t)(eax));
    xi_st16(XI_PTR(unsigned char *, arg1) + (16790), (uint16_t)((uint16_t)(edi + 1u)));
L_100fac94: ;
E_100fac94:
    *out_esi = xi_ld32(pnx_sp0 + (-10004));
    *out_edi = xi_ld32(pnx_sp0 + (-10008));
    return;
}
