/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000ca00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CDx_GetStereoSecondEyeTarget_1000ca00.h"
#include "CEnv_CEnv_IsStereoMode_1000d660.h"

uint32_t CDx_GetStereoSecondEyeTarget(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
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
    switch (pnx_entry)
    {
    case 0x1000ca17u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1000ca17;
    case 0x1000caa3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1000caa3;
    case 0x1000caa9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1000caa9;
    case 0x1000cab3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1000cab3;
    case 0x1000cab8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1000cab8;
    case 0x1000cacau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1000caca;
    case 0x1000cad6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1000cad6;
    case 0x1000caedu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1000caed;
    case 0x1000caf1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1000caf1;
    case 0x1000caf5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1000caf5;
    case 0x1000caf7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1000caf7;
    case 0x1000cafdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1000cafd;
    case 0x1000cb07u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1000cb07;
    case 0x1000cb0du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1000cb0d;
    default: break;
    }

    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x828u)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x828u));
        edx = in_edx;
        ebx = in_ebx & 0xffffff00u;
        ebp = in_ebp;
        edi = in_edi;
        loc_10 = in_ebx;
        loc_14 = in_esi;
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x828u));
    E_1000ca17: ;
        *out_eax = eax;
        *out_edx = in_edx;
        t1 = CEnv_CEnv_IsStereoMode(XI_CAST(struct CEnv *, (XI_GLOBAL(uint32_t, 0x104566e8u))));
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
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
            xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebp));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
            xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
            t3 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(t3));
            pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t3)) + 0x80u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t3)), 0u, 2u, t3, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)));
            xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
            t4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x194u));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(t4));
            pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)) + 0x194u)))) + 0x3cu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x194u)))), 0u, 3u, t4, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-12)));
            xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
            t5 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x198u));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(t5));
            pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)) + 0x198u)))) + 0x3cu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x198u)))), 0u, 3u, t5, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-4)));
            if (xi_ld32(pnx_sp0 + (-8)) == xi_ld32(pnx_sp0 + (-12)))
            {
                ecx = xi_ld32(pnx_sp0 + (-12));
                goto L_1000ca82;
            }
            eax = xi_ld32(pnx_sp0 + (-8));
            ecx = xi_ld32(pnx_sp0 + (-12));
            if (eax != xi_ld32(pnx_sp0 + (-4)))
            {
                ebx = in_ebx & 0xffffff00u;
                goto L_1000caa3;
            }
L_1000ca82: ;
            t6 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x198u));
            xi_st32(XI_PTR(unsigned char *, arg1), (uint32_t)(t6));
            t7 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1a8u));
            xi_st32(XI_PTR(unsigned char *, arg2), (uint32_t)(t7));
            if (xi_ld32(XI_PTR(unsigned char *, arg1)) == 0u)
            {
                eax = t7;
                goto L_1000caa1;
            }
            eax = t7;
            if (eax == 0u) goto L_1000caa1;
            ebx = (in_ebx & 0xffffff00u) | 1u;
L_1000caa3: ;
    E_1000caa3: ;
            xi_st32(pnx_sp0 + (-32), (uint32_t)(ecx));
            *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx));
            t8 = xi_ld32(XI_PTR(unsigned char *, ecx));
            pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, t8 + 8u)), 0x12u, 0u, ecx, 0u, 1u, ecx);
            t9 = (*out_edx);
            edx = t9;
    E_1000caa9: ;
            t10 = xi_ld32(pnx_sp0 + (-4));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(t10));
            *out_edx = edx;
            t11 = xi_ld32(XI_PTR(unsigned char *, t10));
            pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, t11 + 8u)), 0x12u, 0u, t11, 0u, 1u, t10);
            t12 = (*out_ecx);
            t13 = (*out_edx);
            ecx = t12;
            edx = t13;
    E_1000cab3: ;
            if ((uint8_t)ebx != 1u)
            {
    E_1000cab8: ;
                xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
                xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-40), (uint32_t)((XI_GLOBAL(uint32_t, 0x10456d50u))));
                *out_edx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456d50u))));
                t14 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456d50u))));
                pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, t14 + 0x3cu)), 0x12u, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), 0u, 3u, (XI_GLOBAL(uint32_t, 0x10456d50u)), 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-12)));
                t15 = (*out_edx);
                edx = t15;
    E_1000caca: ;
                if (xi_ld32(pnx_sp0 + (-8)) != xi_ld32(pnx_sp0 + (-12)))
                {
                    eax = xi_ld32(pnx_sp0 + (-12));
                }
                else
                {
                    eax = xi_ld32(pnx_sp0 + (-12));
    E_1000cad6: ;
                    t16 = (XI_GLOBAL(uint32_t, 0x10456d54u));
                    xi_st32(XI_PTR(unsigned char *, arg1), (uint32_t)(t16));
                    t17 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1a8u));
                    xi_st32(XI_PTR(unsigned char *, arg2), (uint32_t)(t17));
                    if (xi_ld32(XI_PTR(unsigned char *, arg1)) == 0u)
                    {
                        edx = t16;
                        goto L_1000caf5;
                    }
                    edx = t16;
                    esi = t17;
    E_1000caed: ;
                    if (esi == 0u) goto L_1000caf5;
    E_1000caf1: ;
                    ebx = (ebx & 0xffffff00u) | 1u;
                }
L_1000caf7: ;
    E_1000caf7: ;
                xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
                *out_edx = edx;
                t18 = xi_ld32(XI_PTR(unsigned char *, eax));
                pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, t18 + 8u)), 0x12u, 0u, t18, 0u, 1u, eax);
                t19 = (*out_ecx);
                t20 = (*out_edx);
                ecx = t19;
                edx = t20;
            }
    E_1000cafd: ;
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
    E_1000cb07: ;
                xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
                *out_eax = eax;
                *out_edx = xi_ld32(XI_PTR(unsigned char *, eax));
                t21 = xi_ld32(XI_PTR(unsigned char *, eax));
                t22 = pnx_gcall_at((pnx_sp0_src - 0x14u), xi_ld32(XI_PTR(unsigned char *, t21 + 8u)), 0x12u, 0u, ecx, 0u, 1u, eax);
                t23 = (*out_edx);
                eax = t22;
                edx = t23;
                loc_10 = xi_ld32(pnx_sp0 + (-16));
                loc_14 = xi_ld32(pnx_sp0 + (-20));
            }
        }
    }
    E_1000cb0d: ;
    *out_ebx = loc_10;
    *out_esi = loc_14;
    *out_edi = edi;
    *out_ebp = ebp;
    *out_edx = edx;
    return (eax & 0xffffff00u) | (uint8_t)ebx;
L_1000caa1: ;
    ebx = in_ebx & 0xffffff00u;
    goto L_1000caa3;
L_1000caf5: ;
    E_1000caf5: ;
    ebx = ebx & 0xffffff00u;
    goto L_1000caf7;
    return 0u;
}
