/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10034b80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Skel_ComposeFromBone_10034b80.h"
#include "BoneShadow_FromQuat_10032fe0.h"
#include "KzObject_fn_10027340_10027340.h"
#include "KzObject_fn_10027d10_10027d10.h"

void Skel_ComposeFromBone(uint32_t pnx_entry, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[92];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 52;
uint32_t ebp;
    uint32_t ebx;
    uint32_t edi;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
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
    case 0x10034bacu: ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); goto E_10034bac;
    case 0x10034bc1u: ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10034bc1;
    case 0x10034bd6u: ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10034bd6;
    case 0x10034bf1u: ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10034bf1;
    case 0x10034c64u: ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10034c64;
    case 0x10034c67u: ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); goto E_10034c67;
    default: break;
    }
E_10034b80:
    t1 = xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045ec24u))) + (50));
    t2 = (XI_GLOBAL(uint32_t, 0x1045ec24u)) + arg_0x4 * 0x1eu + 0x34u;
    t3 = arg_0x4;
    t4 = xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045ec24u))) + (50));
    arg_0x4 = (uint32_t)(t2);
    if ((int32_t)t3 >= (int32_t)t4)
    {
        loc_4 = t1;
    }
    else
    {
        ebx = t3;
        loc_4 = t1;
E_10034bac:
        ebp = 0x1045f058u + ebx * 0x34u;
        edi = ebx << 6u;
L_10034bc1: ;
E_10034bc1:
        t5 = xi_ld8(XI_PTR(unsigned char *, arg_0x4) + (0));
        if (xi_ld32(XI_PTR(unsigned char *, 0x1045ec28u + ebx * 4u)) != 0u)
        {
            esi = t5;
        }
        else
        {
            esi = t5;
E_10034bd6:
            t6 = 0x1045f058u + esi * 0x34u;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-20)));
            (KzObject_fn_10027340(XI_CAST(uint32_t *, ebp), XI_CAST(uint32_t *, t6), XI_CAST(uint32_t *, ebp - 0xcu)), 0u);
        }
E_10034bf1:
        t7 = edi + (XI_GLOBAL(uint32_t, 0x1045ec20u));
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
        (BoneShadow_FromQuat(XI_CAST(unsigned char *, ebp - 0x28u), t7, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
        t8 = 0x1045f058u + esi * 0x34u;
        t9 = edi + (XI_GLOBAL(uint32_t, 0x1045ec20u)) + 0x30u;
        *out_edx = (XI_GLOBAL(uint32_t, 0x1045ec20u));
        t10 = (XI_GLOBAL(uint32_t, 0x1045ec20u));
        (KzObject_fn_10027340(XI_CAST(uint32_t *, t9), XI_CAST(uint32_t *, ebp - 0x18u), XI_CAST(uint32_t *, t8)), 0u);
        t11 = in_edx;
        t12 = esi * 0x40u + (XI_GLOBAL(uint32_t, 0x1045ec20u));
        (KzObject_fn_10027d10(XI_CAST(struct KzObject *, edi + (XI_GLOBAL(uint32_t, 0x1045ec20u))), t12, ebx, edi, 0u, esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edx), 0u);
        t13 = arg_0x4;
        xi_st32(XI_PTR(unsigned char *, 0x1045ec28u + ebx * 4u), (uint32_t)(1u));
        arg_0x4 = (uint32_t)(t13 + 0x1eu);
        if ((int32_t)(ebx + 1u) < (int32_t)loc_4)
        {
            ebx = ebx + 1u;
            ebp = ebp + 0x34u;
            edi = edi + 0x40u;
            goto L_10034bc1;
        }
E_10034c64: ;
    }
E_10034c67:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}
