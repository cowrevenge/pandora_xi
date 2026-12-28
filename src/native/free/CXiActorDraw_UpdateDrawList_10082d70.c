/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10082d70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiActorDraw_UpdateDrawList_10082d70.h"
#include "config_get_value_10193850.h"

void CXiActorDraw_UpdateDrawList(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
double d13;
    double d4;
    double d5;
    double d6;
    double d9;
    uint32_t eax;
    uint32_t ebp;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t2;
    uint32_t t3;
    uint32_t t7;
    uint32_t t8;
    ;
    switch (pnx_entry)
    {
    case 0x10082da2u: eax = (*out_eax); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10082da2;
    case 0x10082da4u: eax = (*out_eax); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10082da4;
    case 0x10082db2u: eax = (*out_eax); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10082db2;
    case 0x10082dc7u: eax = (*out_eax); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10082dc7;
    case 0x10082dd1u: eax = (*out_eax); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10082dd1;
    case 0x10082de6u: eax = (*out_eax); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10082de6;
    case 0x10082df2u: eax = (*out_eax); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10082df2;
    case 0x10082e07u: eax = (*out_eax); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10082e07;
    case 0x10082e0eu: eax = (*out_eax); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10082e0e;
    case 0x10082e13u: eax = (*out_eax); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10082e13;
    case 0x10082e19u: eax = (*out_eax); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10082e19;
    case 0x10082e23u: eax = (*out_eax); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10082e23;
    case 0x10082e26u: eax = (*out_eax); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10082e26;
    case 0x10082e3au: eax = (*out_eax); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10082e3a;
    case 0x10082e44u: eax = (*out_eax); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10082e44;
    case 0x10082e59u: eax = (*out_eax); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10082e59;
    case 0x10082e65u: eax = (*out_eax); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10082e65;
    case 0x10082e6fu: eax = (*out_eax); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10082e6f;
    case 0x10082e84u: eax = (*out_eax); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10082e84;
    case 0x10082e90u: eax = (*out_eax); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10082e90;
    case 0x10082ea5u: eax = (*out_eax); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10082ea5;
    case 0x10082eb0u: eax = (*out_eax); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10082eb0;
    case 0x10082eb2u: eax = (*out_eax); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10082eb2;
    default: break;
    }
E_10082d70:
    XI_GLOBAL(uint32_t, 0x1048a350u) = (uint32_t)(0u);
;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = (config_get_value(0x3cu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t2 = (*out_edx);
    t3 = (XI_GLOBAL(uint32_t, 0x1047d578u));
    XI_GLOBAL(uint32_t, 0x1048a354u) = (uint32_t)(t1);
;
    XI_GLOBAL(uint32_t, 0x1048a324u) = (uint32_t)(0u);
;
    if (t3 != 0u)
    {
        eax = t1;
        edx = t2;
        esi = t3;
E_10082da2:
L_10082da4: ;
E_10082da4:
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (84)) == 0u)
        {
            ebp = esi + 0x54u;
            goto L_10082e65;
        }
        ebp = esi + 0x54u;
        edi = xi_ld32(XI_PTR(unsigned char *, esi) + (84));
E_10082db2:
        d4 = (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (140));
        d5 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (140));
        if (!(d4 < d5))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d4, d5, (*pnx_top), 0u, in_fswx);
            goto L_10082e3a;
        }
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d4, d5, (*pnx_top), 0u, in_fswx);
E_10082dc7:
        if (xi_ld16(XI_PTR(unsigned char *, edi) + (178)) == 0u)
        {
E_10082dd1:
            d6 = (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (140));
            if ((xi_fsw(d6, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
            {
                eax = xi_fsw(d6, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x100u;
E_10082df2:
                t7 = xi_ld8(XI_PTR(unsigned char *, edi) + (178));
                xi_st8(XI_PTR(unsigned char *, edi) + (176), (uint8_t)(1u));
                xi_st8(XI_PTR(unsigned char *, edi) + (178), (uint8_t)((uint8_t)(t7 | 1u)));
            }
            else
            {
E_10082de6:
                pnx_esp = pnx_sp0_src - 0xcu;
                pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (648))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
            }
        }
E_10082e07:
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (88)) == 0u)
        {
E_10082e13:
            XI_GLOBAL(uint32_t, 0x1047d578u) = (uint32_t)(edi);
;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (88));
E_10082e0e:
            xi_st32(XI_PTR(unsigned char *, eax) + (84), (uint32_t)(edi));
        }
E_10082e19:
        if (xi_ld32(XI_PTR(unsigned char *, edi) + (84)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, edi) + (84));
            ebp = edi + 0x54u;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, edi) + (84));
            ebp = edi + 0x54u;
E_10082e23:
            xi_st32(XI_PTR(unsigned char *, eax) + (88), (uint32_t)(esi));
        }
E_10082e26:
        t8 = xi_ld32(XI_PTR(unsigned char *, esi) + (88));
        xi_st32(XI_PTR(unsigned char *, esi) + (84), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebp) + (0))));
        xi_st32(XI_PTR(unsigned char *, edi) + (88), (uint32_t)(t8));
        xi_st32(XI_PTR(unsigned char *, esi) + (88), (uint32_t)(edi));
        xi_st32(XI_PTR(unsigned char *, ebp) + (0), (uint32_t)(esi));
        edx = t8;
L_10082ea5: ;
E_10082ea5:
        if (xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) != 0u)
        {
            esi = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
            goto L_10082da4;
        }
E_10082eb0: ;
    }
E_10082eb2:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_10082e3a: ;
E_10082e3a:
    if (xi_ld16(XI_PTR(unsigned char *, esi) + (178)) != 0u) goto L_10082ea5;
E_10082e44:
    d9 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (140));
    if ((xi_fsw(d9, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(d9, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x100u;
        goto L_10082e90;
    }
E_10082e59:
    *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    *out_edx = edx;
    t10 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    pnx_esp = pnx_sp0_src - 0xcu;
    t11 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (648))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
    goto L_10082ea5;
L_10082e65: ;
E_10082e65:
    if (xi_ld16(XI_PTR(unsigned char *, esi) + (178)) != 0u) goto L_10082ea5;
E_10082e6f:
    d13 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (140));
    if ((xi_fsw(d13, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(d13, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x100u;
        goto L_10082e90;
    }
    eax = xi_fsw(d13, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x100u;
E_10082e84:
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    t14 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    pnx_esp = pnx_sp0_src - 0xcu;
    t15 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t14) + (648))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
    t16 = (*out_edx);
    eax = t15;
    edx = t16;
    goto L_10082ea5;
L_10082e90: ;
E_10082e90:
    t17 = xi_ld8(XI_PTR(unsigned char *, esi) + (178));
    xi_st8(XI_PTR(unsigned char *, esi) + (176), (uint8_t)(1u));
    xi_st8(XI_PTR(unsigned char *, esi) + (178), (uint8_t)((uint8_t)(t17 | 1u)));
    eax = ((eax | t17) & 0xffffff00u) | (uint8_t)(t17 | 1u);
    goto L_10082ea5;
}
