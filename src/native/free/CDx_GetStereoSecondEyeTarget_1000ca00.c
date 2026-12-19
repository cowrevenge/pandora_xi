/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000ca00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CDx_GetStereoSecondEyeTarget_1000ca00.h"
#include "CEnv_CEnv_IsStereoMode_1000d660.h"

uint32_t CDx_GetStereoSecondEyeTarget(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[112];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 72;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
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
    case 0x1000ca17u: eax = machine_eax; ecx = in_ecx; in_edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1000ca17;
    case 0x1000caa3u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1000caa3;
    case 0x1000caa9u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1000caa9;
    case 0x1000cab3u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1000cab3;
    case 0x1000cab8u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1000cab8;
    case 0x1000cacau: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1000caca;
    case 0x1000cad6u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1000cad6;
    case 0x1000caedu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1000caed;
    case 0x1000caf1u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1000caf1;
    case 0x1000caf5u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1000caf5;
    case 0x1000caf7u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1000caf7;
    case 0x1000cafdu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1000cafd;
    case 0x1000cb07u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1000cb07;
    case 0x1000cb0du: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1000cb0d;
    default: break;
    }
E_1000ca00:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    if (xi_ld8(self + (2088)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(self + (2088));
        edx = in_edx;
        ebx = in_ebx & 0xffffff00u;
        ebp = in_ebp;
        edi = in_edi;
        loc_10 = in_ebx;
        loc_14 = in_esi;
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(self + (2088));
E_1000ca17:
        *out_eax = eax;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (-44), xi_ld32(pnx_sp0 + (-20)));
        t1 = CEnv_CEnv_IsStereoMode(XI_CAST(struct CEnv *, (XI_GLOBAL(uint32_t, 0x104566e8u))));
        t2 = machine_edx;
        eax = t1;
        edx = t2;
E_1000ca22:
        if ((uint8_t)eax == 0u)
        {
            ebx = in_ebx & 0xffffff00u;
            ebp = in_ebp;
            edi = in_edi;
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
        }
        else
        {
E_1000ca2a:
            xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebp));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
            xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
            t3 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(t3));
            xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-28)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t3) + (0))) + (128))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (0))), (uint32_t)(uintptr_t)(t3), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-8))));
E_1000ca42:
            xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
            t4 = xi_ld32(self + (404));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(t4));
            xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (404))) + (0))) + (60))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (404))) + (0)))), (uint32_t)(uintptr_t)(t4), 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-12))));
E_1000ca55:
            xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
            t5 = xi_ld32(self + (408));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(t5));
            xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (408))) + (0))) + (60))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (408))) + (0)))), (uint32_t)(uintptr_t)(t5), 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-4))));
E_1000ca68:
            if (xi_ld32(pnx_sp0 + (-8)) == xi_ld32(pnx_sp0 + (-12)))
            {
                ecx = xi_ld32(pnx_sp0 + (-12));
                goto L_1000ca82;
            }
            eax = xi_ld32(pnx_sp0 + (-8));
            ecx = xi_ld32(pnx_sp0 + (-12));
E_1000ca7c:
            if (eax != xi_ld32(pnx_sp0 + (-4)))
            {
                ebx = in_ebx & 0xffffff00u;
                goto L_1000caa3;
            }
L_1000ca82: ;
E_1000ca82:
            t6 = xi_ld32(self + (408));
            xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t6));
            t7 = xi_ld32(self + (424));
            xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t7));
            if (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) == 0u)
            {
                eax = t7;
                goto L_1000caa1;
            }
            eax = t7;
E_1000ca99:
            if (eax == 0u) goto L_1000caa1;
E_1000ca9d:
            ebx = (in_ebx & 0xffffff00u) | 1u;
L_1000caa3: ;
E_1000caa3:
            xi_st32(pnx_sp0 + (-32), (uint32_t)(ecx));
            *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
            t8 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
            xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(ecx));
            t9 = machine_edx;
            edx = t9;
E_1000caa9:
            t10 = xi_ld32(pnx_sp0 + (-4));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(t10));
            *out_edx = edx;
            t11 = xi_ld32(XI_PTR(unsigned char *, t10) + (0));
            xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t11) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t11), (uint32_t)(uintptr_t)(t10));
            t12 = in_ecx;
            t13 = machine_edx;
            ecx = t12;
            edx = t13;
E_1000cab3:
            if ((uint8_t)ebx != 1u)
            {
E_1000cab8:
                xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
                xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
                xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-40), (uint32_t)((XI_GLOBAL(uint32_t, 0x10456d50u))));
                *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10456d50u)) + (0));
                t14 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10456d50u)) + (0));
                xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
                pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t14) + (60))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-12))), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10456d50u))), 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-12))));
                t15 = machine_edx;
                edx = t15;
E_1000caca:
                if (xi_ld32(pnx_sp0 + (-8)) != xi_ld32(pnx_sp0 + (-12)))
                {
                    eax = xi_ld32(pnx_sp0 + (-12));
                }
                else
                {
                    eax = xi_ld32(pnx_sp0 + (-12));
E_1000cad6:
                    t16 = (XI_GLOBAL(uint32_t, 0x10456d54u));
                    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t16));
                    t17 = xi_ld32(self + (424));
                    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t17));
                    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) == 0u)
                    {
                        edx = t16;
                        goto L_1000caf5;
                    }
                    edx = t16;
                    esi = t17;
E_1000caed:
                    if (esi == 0u) goto L_1000caf5;
E_1000caf1:
                    ebx = (ebx & 0xffffff00u) | 1u;
                }
L_1000caf7: ;
E_1000caf7:
                xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
                *out_edx = edx;
                t18 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
                xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
                pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t18) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t18), (uint32_t)(uintptr_t)(eax));
                t19 = in_ecx;
                t20 = machine_edx;
                ecx = t19;
                edx = t20;
            }
E_1000cafd:
            if (xi_ld32(pnx_sp0 + (-8)) == 0u)
            {
                eax = xi_ld32(pnx_sp0 + (-8));
                ebp = xi_ld32(pnx_sp0 + (-24));
                edi = xi_ld32(pnx_sp0 + (-28));
                loc_10 = xi_ld32(pnx_sp0 + (-16));
                loc_14 = xi_ld32(pnx_sp0 + (-20));
            }
            else
            {
                eax = xi_ld32(pnx_sp0 + (-8));
                ebp = xi_ld32(pnx_sp0 + (-24));
                edi = xi_ld32(pnx_sp0 + (-28));
E_1000cb07:
                xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
                *out_eax = eax;
                *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
                t21 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
                xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-20)));
                t22 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t21) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax));
                t23 = machine_edx;
                eax = t22;
                edx = t23;
                loc_10 = xi_ld32(pnx_sp0 + (-16));
                loc_14 = xi_ld32(pnx_sp0 + (-20));
            }
        }
    }
E_1000cb0d:
    *out_ebx = loc_10;
    *out_esi = loc_14;
    *out_edi = edi;
    *out_ebp = ebp;
    *out_edx = edx;
    return (eax & 0xffffff00u) | (uint8_t)ebx;
L_1000caa1: ;
E_1000caa1:
    ebx = in_ebx & 0xffffff00u;
    goto L_1000caa3;
L_1000caf5: ;
E_1000caf5:
    ebx = ebx & 0xffffff00u;
    goto L_1000caf7;
    return eax;
}
