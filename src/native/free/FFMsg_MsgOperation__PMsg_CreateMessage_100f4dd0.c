/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f4dd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFMsg_MsgOperation__PMsg_CreateMessage_100f4dd0.h"
#include "FFMsg_MsgOperation__PMsg_CreateMessage_shared_step_100f4eb0.h"
#include "NT_SYS_getChrName_100db6d0.h"

uint32_t FFMsg_MsgOperation__PMsg_CreateMessage(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[160];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 120;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_24;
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
    uint32_t t3;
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
    case 0x100f4de0u: ecx = (*out_ecx); in_edx = (*out_edx); in_esi = machine_esi; goto E_100f4de0;
    case 0x100f4de7u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_esi = machine_esi; goto E_100f4de7;
    case 0x100f4dedu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_esi = machine_esi; goto E_100f4ded;
    case 0x100f4df6u: ecx = (*out_ecx); in_edx = (*out_edx); in_esi = machine_esi; goto E_100f4df6;
    case 0x100f4e05u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_100f4e05;
    case 0x100f4e11u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100f4e11;
    case 0x100f4e15u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100f4e15;
    case 0x100f4e21u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100f4e21;
    case 0x100f4e24u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100f4e24;
    case 0x100f4e37u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100f4e37;
    case 0x100f4e53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100f4e53;
    case 0x100f4e7eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100f4e7e;
    case 0x100f4e8bu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_esi = machine_esi; goto E_100f4e8b;
    case 0x100f4e94u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_esi = machine_esi; goto E_100f4e94;
    default: break;
    }
E_100f4dd0:
    if (arg2 > 3u) goto L_100f4e94;
E_100f4de0:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x100f4ea0u + arg2 * 4u));
    switch (t1 - XI_RD)
    {
    case 0x100f4de7u: goto L_100f4de7;
    case 0x100f4dedu: goto L_100f4ded;
    case 0x100f4df6u: goto L_100f4df6;
    case 0x100f4e8bu: goto L_100f4e8b;
    default: XI_TRAP(0x100f4de0u, "switch");
    }
    return 0;
L_100f4de7: ;
E_100f4de7:
    *out_esi = in_esi;
    return 0u;
L_100f4ded: ;
E_100f4ded:
    *out_esi = in_esi;
    return 0x16u;
L_100f4df6: ;
E_100f4df6:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_esi));
    if ((XI_GLOBAL(uint32_t, 0x103601bcu)) == 0u)
    {
        eax = arg2;
        edx = in_edx;
        loc_24 = in_esi;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x103601bcu));
E_100f4e05:
        t2 = xi_ld32(XI_PTR(unsigned char *, ecx) + (128));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t2));
        *out_eax = t2;
        *out_ecx = ecx;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (-92), xi_ld32(pnx_sp0 + (-36)));
        t3 = (NT_SYS_getChrName(t2, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t4 = (*out_ecx);
        t5 = (*out_edx);
        eax = t3;
        ecx = t4;
        edx = t5;
E_100f4e11:
        if (eax == 0u)
        {
            loc_24 = xi_ld32(pnx_sp0 + (-36));
        }
        else
        {
E_100f4e15:
            xi_st32(pnx_sp0 + (-40), (uint32_t)(0x10u));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(eax));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1 + 0x24u));
            *out_eax = arg1 + 0x24u;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-32)));
            t6 = pnx_gcall(0x100f3010u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(arg1 + 0x24u), (uint32_t)(uintptr_t)(eax), 0x10u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-36))));
            t7 = (*out_edx);
            eax = t6;
            edx = t7;
E_100f4e21:
            loc_24 = xi_ld32(pnx_sp0 + (-36));
        }
    }
E_100f4e24:
    t8 = xi_ld32(XI_PTR(unsigned char *, arg1) + (188));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t8));
    t9 = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (196));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t9));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-36)));
    t10 = pnx_gcall(0x1031012bu, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t9), (uint32_t)(uintptr_t)(t8));
    eax = t10;
E_100f4e37:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(eax));
    t11 = xi_ld32(XI_PTR(unsigned char *, arg1) + (64));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t11));
    t12 = xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t12));
    t13 = xi_ld32(XI_PTR(unsigned char *, arg1) + (164));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t13));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x20u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-56)));
    t14 = FFMsg_MsgOperation__PMsg_CreateMessage_shared_step((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), 0x20u, t13, 0u, t13);
    eax = t14;
E_100f4e53:
    xi_st32(pnx_sp0 + (-60), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(arg1 + 0x24u));
    t15 = xi_ld32(XI_PTR(unsigned char *, arg1) + (60));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t15));
    t16 = xi_ld32(XI_PTR(unsigned char *, arg1) + (56));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t16));
    t17 = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t17));
    t18 = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t18));
    t19 = xi_ld32(XI_PTR(unsigned char *, arg1) + (184));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t19));
    t20 = xi_ld32(XI_PTR(unsigned char *, arg1) + (160));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t20));
    *out_edx = t18;
    xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-56)));
    pnx_gcall(0x10310388u, 0x0u, 0u, 0u, 0u, 8u, (uint32_t)(uintptr_t)(t20), (uint32_t)(uintptr_t)(t19), (uint32_t)(uintptr_t)(t18), (uint32_t)(uintptr_t)(t17), (uint32_t)(uintptr_t)(t16), (uint32_t)(uintptr_t)(t15), (uint32_t)(uintptr_t)(arg1 + 0x24u), (uint32_t)(uintptr_t)(eax));
    t21 = (*out_edx);
    edx = t21;
E_100f4e7e:
    *out_esi = xi_ld32(pnx_sp0 + (-36));
    *out_edx = edx;
    return 0x17u;
L_100f4e8b: ;
E_100f4e8b:
    *out_esi = in_esi;
    return 6u;
L_100f4e94: ;
E_100f4e94:
    *out_esi = in_esi;
    return 0x15u;
    return eax;
}
