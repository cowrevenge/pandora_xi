/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103236cb.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_ld12cvt_103236cb_103236cb.h"
#include "free_CopyMan_103235fc_103235fc.h"
#include "free_IsZeroMan_10323623_10323623.h"
#include "free_RoundMan_10323570_10323570.h"

uint32_t free_ld12cvt_103236cb(uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[144];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 104;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_2c;
    uint32_t loc_c;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_edi));
    t1 = xi_ld16(XI_PTR(unsigned char *, arg_0x4) + (10));
    t2 = arg_0x4;
    arg_0x4 = (uint32_t)(t1 & 0x8000u);
    t3 = xi_ld32(XI_PTR(unsigned char *, t2) + (6));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t3));
    t4 = xi_ld32(XI_PTR(unsigned char *, t2) + (2));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t4));
    t5 = xi_ld16(XI_PTR(unsigned char *, t2) + (0)) << 0x10u;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t5));
    if ((t1 & 0x7fffu) - 0x3fffu != 0xffffc001u)
    {
        ecx = t4;
        ebx = (t1 & 0x7fffu) - 0x3fffu;
        loc_10 = t3;
        loc_c = t4;
        goto L_10323738;
    }
    ecx = t4;
    loc_10 = t3;
    loc_c = t4;
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-76), xi_ld32(pnx_sp0 + (-40)));
    t6 = (free_IsZeroMan_10323623((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), &pnx_callee_eax), 0u);
    t7 = (*out_edx);
    if (t6 != 0u)
    {
        esi = 0u;
        goto L_103237f7;
    }
    edx = t7;
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-32)));
    pnx_gcall(0x10323617u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-16))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-40))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-36))));
L_10323730: ;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(2u));
    esi = 0u;
    loc_2c = 2u;
L_10323732: ;
    eax = loc_2c;
L_103237f9: ;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x1fu));
    if (xi_ld32(XI_PTR(unsigned char *, arg3) + (16)) != 0x40u)
    {
        esi = esi << (0x1fu - xi_ld32(XI_PTR(unsigned char *, arg3) + (12)) & 0x1fu) | (-(arg_0x4 != 0u) & 0x80000000u) | xi_ld32(pnx_sp0 + (-16));
        edi = xi_ld32(XI_PTR(unsigned char *, arg3) + (16));
        if (edi == 0x20u)
        {
            xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(esi));
        }
    }
    else
    {
        esi = esi << (0x1fu - xi_ld32(XI_PTR(unsigned char *, arg3) + (12)) & 0x1fu) | (-(arg_0x4 != 0u) & 0x80000000u) | xi_ld32(pnx_sp0 + (-16));
        t27 = xi_ld32(pnx_sp0 + (-12));
        xi_st32(XI_PTR(unsigned char *, arg2) + (4), (uint32_t)(esi));
        xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t27));
    }
    *out_ebx = xi_ld32(pnx_sp0 + (-32));
    *out_esi = xi_ld32(pnx_sp0 + (-36));
    *out_edi = xi_ld32(pnx_sp0 + (-40));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return eax;
L_10323738: ;
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))));
    *out_ecx = ecx;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-40)));
    (free_CopyMan_103235fc((uint32_t)(uintptr_t)(pnx_sp0 + (-28)), (uint32_t)(uintptr_t)(pnx_sp0 + (-16))), 0u);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    t10 = xi_ld32(XI_PTR(unsigned char *, arg3) + (8));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t10));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    *out_edx = t9;
    t11 = free_RoundMan_10323570(t8, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), t10, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)));
    t12 = (*out_edx);
    if (t11 == 0u)
    {
        edx = t12;
    }
    else
    {
        edx = t12;
        ebx = ebx + 1u;
    }
    t13 = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
    if ((int32_t)ebx >= (int32_t)(t13 - xi_ld32(XI_PTR(unsigned char *, arg3) + (8))))
    {
        eax = t13;
        ecx = t13 - xi_ld32(XI_PTR(unsigned char *, arg3) + (8));
        goto L_10323771;
    }
    ecx = t13 - xi_ld32(XI_PTR(unsigned char *, arg3) + (8));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-32)));
    pnx_gcall(0x10323617u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-16))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-40))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-36))));
L_103237ad: ;
    goto L_10323730;
L_10323771: ;
    if ((int32_t)ebx > (int32_t)eax) goto L_103237b4;
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-40)));
    (free_CopyMan_103235fc((uint32_t)(uintptr_t)(pnx_sp0 + (-16)), (uint32_t)(uintptr_t)(pnx_sp0 + (-28))), 0u);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(eax - ebx));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_esi = eax - ebx;
    *out_ecx = t14;
    *out_edx = t15;
    pnx_gcall(0x1032363eu, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-16))), (uint32_t)(uintptr_t)(eax - ebx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-16))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-28))));
    t16 = (*out_ecx);
    t17 = (*out_edx);
    t18 = xi_ld32(XI_PTR(unsigned char *, arg3) + (8));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t18));
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_edx = t17;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-48)));
    free_RoundMan_10323570(t16, (uint32_t)(uintptr_t)(pnx_sp0 + (-16)), t18, (uint32_t)(uintptr_t)(pnx_sp0 + (-16)), xi_ld32(pnx_sp0 + (-52)));
    t19 = (*out_ecx);
    t20 = (*out_edx);
    t21 = xi_ld32(XI_PTR(unsigned char *, arg3) + (12)) + 1u;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t21));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_esi = eax - ebx;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-56)));
    pnx_gcall(0x1032363eu, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-16))), (uint32_t)(uintptr_t)(t21), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-16))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-60))));
    goto L_103237ad;
L_103237b4: ;
    if ((int32_t)ebx < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg3) + (0))) goto L_103237e0;
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-32)));
    pnx_gcall(0x10323617u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-16))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-40))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-36))));
    t22 = (*out_ecx);
    t23 = (*out_edx);
    t24 = xi_ld32(XI_PTR(unsigned char *, arg3) + (12));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t24));
    xi_st8(pnx_sp0 + (-13), (uint8_t)(xi_ld8(pnx_sp0 + (-13)) | 0x80u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_esi = in_esi;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-36)));
    pnx_gcall(0x1032363eu, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-16))), (uint32_t)(uintptr_t)(t24), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-16))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-40))));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
    esi = xi_ld32(XI_PTR(unsigned char *, arg3) + (0)) + xi_ld32(XI_PTR(unsigned char *, arg3) + (20));
    loc_2c = 1u;
    goto L_10323732;
L_103237e0: ;
    t25 = xi_ld32(XI_PTR(unsigned char *, arg3) + (12));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t25));
    t26 = xi_ld32(XI_PTR(unsigned char *, arg3) + (20));
    xi_st8(pnx_sp0 + (-13), (uint8_t)(xi_ld8(pnx_sp0 + (-13)) & 0x7fu));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_esi = ebx + t26;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-32)));
    pnx_gcall(0x1032363eu, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-16))), (uint32_t)(uintptr_t)(t25), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-40))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-36))));
    esi = ebx + t26;
L_103237f7: ;
    eax = 0u;
    goto L_103237f9;
    return eax;
}
