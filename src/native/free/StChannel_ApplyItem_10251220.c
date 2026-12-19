/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10251220.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StChannel_ApplyItem_10251220.h"
#include "Mdl_GetEntryTable_1026f510.h"
#include "SqDebug_GetFlagByte14_102857f0.h"
#include "SqDebug_InvokeCallback18_10285810.h"
#include "SqDebug_SetByte14_10285800.h"

uint32_t StChannel_ApplyItem(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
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
    case 0x1025122du: esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1025122d;
    case 0x10251236u: eax = in_eax; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10251236;
    case 0x10251242u: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; goto E_10251242;
    case 0x1025125au: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; goto E_1025125a;
    case 0x10251269u: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; goto E_10251269;
    case 0x10251274u: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; goto E_10251274;
    case 0x1025127eu: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; goto E_1025127e;
    case 0x10251284u: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; goto E_10251284;
    case 0x1025128bu: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; goto E_1025128b;
    case 0x10251299u: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; goto E_10251299;
    case 0x102512a5u: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; goto E_102512a5;
    case 0x102512b3u: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; goto E_102512b3;
    case 0x102512b6u: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; goto E_102512b6;
    case 0x102512bcu: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; goto E_102512bc;
    case 0x102512c0u: ecx = in_ecx; edx = in_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102512c0;
    default: break;
    }
E_10251220:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    if (arg_0x4 == 0u) goto L_102512c0;
    esi = arg_0x4;
E_1025122d:
    if ((xi_ld8(XI_PTR(unsigned char *, esi) + (0)) & 0x10u) == 0u) goto L_102512c0;
E_10251236:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-4)));
    Mdl_GetEntryTable((uint32_t)(uintptr_t)(pnx_sp0 + (4)), 0u);
E_10251242:
    if ((xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (12)) * 0xc0u + arg_0x4)) & 2u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (12)) * 0xc0u + arg_0x4));
        edx = arg_0x4;
        esi = xi_ld32(XI_PTR(unsigned char *, esi) + (12)) * 0xc0u + arg_0x4;
E_1025125a:
        t1 = arg_0x8;
        xi_st32(pnx_sp0 + (-8), (uint32_t)(t1));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(esi));
        t2 = (eax & 0xffffff00u) | (uint8_t)(eax | 2u);
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t2));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
        pnx_gcall(0x1027dd90u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
        t3 = in_ecx;
        t4 = in_edx;
        ecx = t3;
        edx = t4;
E_10251269:
        if (arg_0xc == 0u)
        {
E_10251274:
            if (xi_ld32(XI_PTR(unsigned char *, esi) + (188)) != 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, esi) + (188));
E_1025127e:
                xi_st32(pnx_sp0 + (-8), (uint32_t)(eax));
                *out_eax = eax;
                *out_ecx = ecx;
                xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
                t5 = (SqDebug_GetFlagByte14(XI_CAST(uint32_t *, eax), &pnx_callee_eax), 0u);
                t6 = in_ecx;
                eax = t5;
                ecx = t6;
E_10251284:
                if ((uint8_t)eax == 0u)
                {
E_1025128b:
                    xi_st32(pnx_sp0 + (-8), (uint32_t)(1u));
                    t7 = xi_ld32(XI_PTR(unsigned char *, esi) + (188));
                    xi_st32(pnx_sp0 + (-12), (uint32_t)(t7));
                    *out_ecx = ecx;
                    *out_edx = t7;
                    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
                    (SqDebug_SetByte14(XI_CAST(uint32_t *, t7), 1u), 0u);
                    t8 = in_ecx;
                    t9 = in_edx;
                    ecx = t8;
                    edx = t9;
E_10251299:
                    t10 = xi_ld32(XI_PTR(unsigned char *, esi) + (188));
                    xi_st32(pnx_sp0 + (-16), (uint32_t)(t10));
                    *out_eax = t10;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
                    t11 = (SqDebug_InvokeCallback18(XI_CAST(unsigned char *, t10), eax, ecx), 0u);
                    t12 = in_edx;
                    eax = t11;
                    edx = t12;
E_102512a5:
                    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
                    t13 = xi_ld32(XI_PTR(unsigned char *, esi) + (188));
                    xi_st32(pnx_sp0 + (-24), (uint32_t)(t13));
                    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
                    (SqDebug_SetByte14(XI_CAST(uint32_t *, t13), 0u), 0u);
E_102512b3: ;
                }
            }
        }
E_102512b6:
        t14 = (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) & 0xffffff00u) | (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) & 0xfdu);
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t14));
    }
E_102512bc:
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    return 0u;
L_102512c0: ;
E_102512c0:
    *out_esi = in_esi;
    return 0xffffffffu;
    return eax;
}
