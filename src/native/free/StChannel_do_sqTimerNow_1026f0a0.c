/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026f0a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StChannel_do_sqTimerNow_1026f0a0.h"
#include "SqConnector_CreateFromFields_1028d890.h"
#include "SqDebug_SetByte14_10285800.h"
#include "chnBlendBuild_forward_helper_1028d9a0.h"

uint32_t StChannel_do_sqTimerNow(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_18;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x1026f0a9u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1026f0a9;
    case 0x1026f0c4u: ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1026f0c4;
    case 0x1026f0ccu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1026f0cc;
    case 0x1026f0d4u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1026f0d4;
    case 0x1026f0dcu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1026f0dc;
    case 0x1026f0feu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1026f0fe;
    case 0x1026f107u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1026f107;
    case 0x1026f10fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1026f10f;
    case 0x1026f11au: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1026f11a;
    case 0x1026f122u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1026f122;
    case 0x1026f134u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1026f134;
    case 0x1026f148u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1026f148;
    case 0x1026f14du: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1026f14d;
    case 0x1026f155u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1026f155;
    case 0x1026f169u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1026f169;
    default: break;
    }
E_1026f0a0:
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t1 = ((uint32_t (*)(void))(uintptr_t)0x102750b0u)();
    eax = t1;
E_1026f0a9:
    if ((xi_ld8(XI_PTR(unsigned char *, arg2 * 0xc0u + (XI_GLOBAL(uint32_t, 0x1099aedcu)))) & 0x10u) != 0u)
    {
        esi = arg2 * 0xc0u + (XI_GLOBAL(uint32_t, 0x1099aedcu));
        loc_4 = eax;
        goto L_1026f0cc;
    }
    loc_4 = eax;
E_1026f0c4:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0xffffffffu;
L_1026f0cc: ;
E_1026f0cc:
    if ((int32_t)arg1 >= 0)
    {
        edi = arg1;
    }
    else
    {
E_1026f0d4:
        edi = (XI_GLOBAL(uint32_t, 0x1099aeccu)) - 1u;
    }
E_1026f0dc:
    t2 = edi * 0xacu + (XI_GLOBAL(uint32_t, 0x1099aed0u));
    *out_eax = t2;
    *out_ecx = arg3;
    *out_edx = edi * 0x2bu;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));
    t3 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x1026f180u)(t2, arg3, in_edi);
    t4 = in_ecx;
    t5 = machine_edx;
    eax = t3;
    ecx = t4;
    edx = t5;
E_1026f0fe:
    if (eax != 0u)
    {
        ebp = eax;
        goto L_1026f10f;
    }
E_1026f107:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0xffffffffu;
L_1026f10f: ;
E_1026f10f:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (188)) == 0u)
    {
E_1026f122:
        t7 = xi_ld32(XI_PTR(unsigned char *, esi) + (184));
        *out_eax = t7;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-20)));
        t8 = (chnBlendBuild_forward_helper(XI_CAST(unsigned char *, t7), 0x1027dfe0u, t7), 0u);
        eax = t8;
        loc_18 = esi;
E_1026f134:
        t9 = xi_ld32(XI_PTR(unsigned char *, esi) + (184));
        t10 = xi_ld32(XI_PTR(unsigned char *, ebp) + (28));
        *out_eax = eax;
        *out_ecx = t9;
        *out_edx = t10;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
        t11 = (SqConnector_CreateFromFields(t10, t9, eax, 0x1027dfe0u, loc_18, eax, ecx, edx), 0u);
        t12 = in_ecx;
        t13 = machine_edx;
        eax = t11;
        ecx = t12;
        edx = t13;
E_1026f148:
        ebx = eax;
    }
    else
    {
        ebx = xi_ld32(XI_PTR(unsigned char *, esi) + (188));
E_1026f11a:
        t6 = xi_ld32(XI_PTR(unsigned char *, ebp) + (28));
        xi_st32(XI_PTR(unsigned char *, ebx) + (32), (uint32_t)(t6));
        edx = t6;
    }
E_1026f14d:
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t14 = (SqDebug_SetByte14(XI_CAST(uint32_t *, ebx), 0u), 0u);
    t15 = in_ecx;
    t16 = machine_edx;
    eax = t14;
    ecx = t15;
    edx = t16;
E_1026f155:
    xi_st32(XI_PTR(unsigned char *, esi) + (148), (uint32_t)(edi));
    xi_st32(XI_PTR(unsigned char *, esi) + (188), (uint32_t)(ebx));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t17 = ((uint32_t (*)(void))(uintptr_t)0x102750b0u)();
    eax = t17;
E_1026f169:
    xi_st32(XI_PTR(unsigned char *, esi) + (136), (uint32_t)(eax - loc_4));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
    return eax;
}
