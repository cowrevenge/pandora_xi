/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10293720.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d_inner_step_c_10293720.h"
#include "free_ftol_10311c6c_10311c6c.h"

void SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d_inner_step_c(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t arg_0x14, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[88];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 48;
double d1;
    double d2;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t10;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    ;
    switch (pnx_entry)
    {
    case 0x1029372fu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1029372f;
    case 0x1029374fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1029374f;
    case 0x1029375cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1029375c;
    case 0x10293762u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10293762;
    case 0x10293769u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10293769;
    case 0x10293776u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10293776;
    case 0x10293785u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10293785;
    case 0x1029379eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1029379e;
    case 0x102937a3u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102937a3;
    case 0x102937adu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102937ad;
    case 0x102937b2u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102937b2;
    case 0x102937b7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102937b7;
    case 0x102937bcu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102937bc;
    case 0x102937d1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102937d1;
    case 0x102937d6u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102937d6;
    case 0x102937e0u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102937e0;
    case 0x102937e5u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102937e5;
    case 0x102937eau: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102937ea;
    case 0x102937efu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102937ef;
    case 0x102937fdu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102937fd;
    case 0x10293804u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10293804;
    case 0x10293821u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10293821;
    case 0x10293826u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10293826;
    case 0x10293833u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10293833;
    case 0x10293838u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10293838;
    default: break;
    }
E_10293720:
    if ((int32_t)arg4 <= 0) goto L_10293838;
E_1029372f:
    d1 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / (double)xi_as_f32(arg_0x14));
    arg_0x14 = (uint32_t)(arg3 - 2u);
    eax = arg3 - 2u;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    esi = 0u;
    x0 = d1;
L_1029374f: ;
E_1029374f:
    *out_edx = edx;
    d2 = xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + esi * 4u)));
    xi_fpush(pnx_st, pnx_top, d2);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t3 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t4 = machine_edx;
    eax = t3;
    edx = t4;
E_1029375c:
    if ((int32_t)eax >= 0)
    {
        ecx = eax;
        ebx = 0u;
    }
    else
    {
        ecx = eax;
E_10293762:
        ecx = -ecx;
        ebx = 0xffu;
    }
E_10293769:
    if (arg_0x14 > 0xeu) goto L_10293826;
    eax = arg_0x14;
E_10293776:
    t5 = xi_ld32(XI_PTR(unsigned char *, 0x1029383cu + xi_ld8(XI_PTR(unsigned char *, 0x10293850u + eax)) * 4u));
    switch (t5 - XI_RD)
    {
    case 0x10293785u: goto L_10293785;
    case 0x102937bcu: goto L_102937bc;
    case 0x102937efu: edx = xi_ld8(XI_PTR(unsigned char *, 0x10293850u + eax)); goto L_102937ef;
    case 0x10293804u: edx = xi_ld8(XI_PTR(unsigned char *, 0x10293850u + eax)); goto L_10293804;
    case 0x10293826u: edx = xi_ld8(XI_PTR(unsigned char *, 0x10293850u + eax)); goto L_10293826;
    default: XI_TRAP(0x1029377eu, "switch");
    }
    return;
L_10293785: ;
E_10293785:
    t10 = xi_ld8(XI_PTR(unsigned char *, arg1 + (uint32_t)((int32_t)(esi + ((uint32_t)((int32_t)esi >> 0x1fu) & 3u)) >> 2u)));
    xi_st8(XI_PTR(unsigned char *, arg1 + (uint32_t)((int32_t)(esi + ((uint32_t)((int32_t)esi >> 0x1fu) & 3u)) >> 2u)), (uint8_t)((uint8_t)(t10 | ecx)));
    if (ebx == 0u)
    {
        eax = arg1 + (uint32_t)((int32_t)(esi + ((uint32_t)((int32_t)esi >> 0x1fu) & 3u)) >> 2u);
        edx = (t10 & 0xffffff00u) | (uint8_t)(t10 | ecx);
    }
    else
    {
        eax = arg1 + (uint32_t)((int32_t)(esi + ((uint32_t)((int32_t)esi >> 0x1fu) & 3u)) >> 2u);
        edx = (t10 & 0xffffff00u) | (uint8_t)(t10 | ecx);
        ecx = (ecx & 0xffffff00u) | (uint8_t)(t10 | ecx);
E_1029379e:
        xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)((uint8_t)(ecx | 2u)));
    }
E_102937a3:
    if ((int32_t)(esi & 0x80000003u) >= 0)
    {
        ecx = esi & 0x80000003u;
    }
    else
    {
        ecx = esi & 0x80000003u;
E_102937ad:
        ecx = (ecx - 1u | 0xfffffffcu) + 1u;
    }
E_102937b2:
    if (ecx != 3u)
    {
E_102937b7:
        xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)((uint8_t)((uint32_t)xi_ld8(XI_PTR(unsigned char *, eax) + (0)) << 2u)));
    }
L_10293826: ;
E_10293826:
    if ((int32_t)(esi + 1u) < (int32_t)arg4)
    {
        eax = arg4;
        esi = esi + 1u;
        goto L_1029374f;
    }
E_10293833:
L_10293838: ;
E_10293838:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_102937bc: ;
E_102937bc:
    t9 = xi_ld8(XI_PTR(unsigned char *, arg1 + (uint32_t)((int32_t)(esi - (uint32_t)((int32_t)esi >> 0x1fu)) >> 1u)));
    xi_st8(XI_PTR(unsigned char *, arg1 + (uint32_t)((int32_t)(esi - (uint32_t)((int32_t)esi >> 0x1fu)) >> 1u)), (uint8_t)((uint8_t)(t9 | ecx)));
    if (ebx == 0u)
    {
        eax = arg1 + (uint32_t)((int32_t)(esi - (uint32_t)((int32_t)esi >> 0x1fu)) >> 1u);
        ecx = (ecx & 0xffffff00u) | (uint8_t)(t9 | ecx);
    }
    else
    {
        eax = arg1 + (uint32_t)((int32_t)(esi - (uint32_t)((int32_t)esi >> 0x1fu)) >> 1u);
        ecx = (ecx & 0xffffff00u) | (uint8_t)(t9 | ecx);
E_102937d1:
        xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)((uint8_t)(ecx | 8u)));
        ecx = (ecx & 0xffffff00u) | (uint8_t)(ecx | 8u);
    }
E_102937d6:
    if ((int32_t)(esi & 0x80000001u) >= 0)
    {
        edx = esi & 0x80000001u;
    }
    else
    {
        edx = esi & 0x80000001u;
E_102937e0:
        edx = (edx - 1u | 0xfffffffeu) + 1u;
    }
E_102937e5:
    if (edx != 1u)
    {
E_102937ea:
        xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)((uint8_t)((uint32_t)xi_ld8(XI_PTR(unsigned char *, eax) + (0)) << 4u)));
    }
    goto L_10293826;
L_102937ef: ;
E_102937ef:
    t8 = xi_ld8(XI_PTR(unsigned char *, arg1 + esi));
    xi_st8(XI_PTR(unsigned char *, arg1 + esi), (uint8_t)((uint8_t)(t8 | ecx)));
    if (ebx == 0u)
    {
        edx = (edx & 0xffffff00u) | (uint8_t)(t8 | ecx);
    }
    else
    {
        eax = (eax & 0xffffff00u) | (uint8_t)(t8 | ecx);
        edx = (edx & 0xffffff00u) | (uint8_t)(t8 | ecx);
E_102937fd:
        xi_st8(XI_PTR(unsigned char *, arg1 + esi), (uint8_t)((uint8_t)(eax | 0x80u)));
    }
    goto L_10293826;
L_10293804: ;
E_10293804:
    t6 = xi_ld8(XI_PTR(unsigned char *, arg1 + esi * 2u));
    xi_st8(XI_PTR(unsigned char *, arg1 + esi * 2u), (uint8_t)((uint8_t)(t6 | (uint32_t)((int32_t)ecx >> 8u))));
    t7 = xi_ld8(XI_PTR(unsigned char *, arg1 + esi * 2u + 1u));
    xi_st8(XI_PTR(unsigned char *, arg1 + esi * 2u + 1u), (uint8_t)((uint8_t)(t7 | ecx)));
    if (ebx == 0u)
    {
        edx = (edx & 0xffffff00u) | (uint8_t)(t7 | ecx);
    }
    else
    {
        eax = ((uint32_t)((int32_t)ecx >> 8u) & 0xffffff00u) | (uint8_t)(t6 | (uint32_t)((int32_t)ecx >> 8u));
        edx = (edx & 0xffffff00u) | (uint8_t)(t7 | ecx);
E_10293821:
        xi_st8(XI_PTR(unsigned char *, arg1 + esi * 2u), (uint8_t)((uint8_t)(eax | 0x80u)));
    }
    goto L_10293826;
}
