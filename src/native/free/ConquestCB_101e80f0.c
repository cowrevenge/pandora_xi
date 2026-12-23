/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e80f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ConquestCB_101e80f0.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "KaHelpMes_ResetLoadMes_10221300.h"

uint32_t ConquestCB(uint32_t pnx_entry, uint32_t arg1, uint32_t in_df, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    ;
    switch (pnx_entry)
    {
    case 0x101e812bu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101e812b;
    case 0x101e8135u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101e8135;
    case 0x101e813eu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101e813e;
    case 0x101e8145u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101e8145;
    case 0x101e8154u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101e8154;
    case 0x101e816eu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101e816e;
    case 0x101e8177u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101e8177;
    case 0x101e8182u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101e8182;
    case 0x101e818au: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101e818a;
    case 0x101e818eu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101e818e;
    case 0x101e8190u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101e8190;
    case 0x101e819du: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101e819d;
    case 0x101e81a5u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101e81a5;
    case 0x101e81a9u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101e81a9;
    case 0x101e81aeu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101e81ae;
    case 0x101e81bcu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101e81bc;
    case 0x101e81c2u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101e81c2;
    case 0x101e81c6u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101e81c6;
    case 0x101e81cau: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101e81ca;
    case 0x101e81ceu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101e81ce;
    case 0x101e81d0u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101e81d0;
    case 0x101e81d2u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101e81d2;
    case 0x101e81ddu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101e81dd;
    case 0x101e81ebu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101e81eb;
    case 0x101e81ecu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101e81ec;
    default: break;
    }
E_101e80f0:
    esi = arg1;
    edi = 0x10663594u;
    ecx = 0x2cu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t1 = pnx_gcall_at(pnx_esp, 0x100dc130u, 0x0u, 0u, 0u, 0u, 0u);
    t2 = (*out_edx);
    t3 = (XI_GLOBAL(uint32_t, 0x105781f8u));
    XI_GLOBAL(uint32_t, 0x1066358cu) = (uint32_t)(t1);
;
    XI_GLOBAL(uint8_t, 0x10663588u) = (uint8_t)(1u);
;
    *out_edx = t2;
    (CTkHelp_SetHelpString(t3, 0u, 0u, 2u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x105781f8u)) == 0u)
    {
        ecx = t4;
        edx = t5;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
        edx = t5;
E_101e812b:
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        (KaHelpMes_ResetLoadMes(XI_CAST(uint32_t *, eax + 0x20u), 2u), 0u);
        t6 = (*out_ecx);
        t7 = (*out_edx);
        ecx = t6;
        edx = t7;
    }
E_101e8135:
    if ((XI_GLOBAL(uint32_t, 0x1066362cu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1066362cu));
    }
    else
    {
E_101e813e:
        eax = 0x10381213u;
        ecx = (ecx & 0xffffff00u) | 0x14u;
L_101e8145: ;
E_101e8145:
        xi_st8(XI_PTR(unsigned char *, eax) + (-1), (uint8_t)((uint8_t)ecx));
        xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)((uint8_t)ecx));
        if ((int32_t)(eax + 0x20u) < (int32_t)0x103812b3u)
        {
            eax = eax + 0x20u;
            goto L_101e8145;
        }
E_101e8154:
        t8 = (XI_GLOBAL(uint32_t, 0x10663630u));
        xi_st8(XI_PTR(unsigned char *, 0x103811f0u + (t8 & 3u) * 0x20u + 0x20u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, 0x103811f0u + (t8 & 3u) * 0x20u + 0x20u)) | 4u));
        xi_st8(XI_PTR(unsigned char *, 0x103811f2u + (t8 & 3u) * 0x20u + 0x20u), (uint8_t)(0x13u));
        eax = (t8 & 3u) * 0x20u + 0x20u;
    }
E_101e816e:
    if ((XI_GLOBAL(uint8_t, 0x10663628u)) != 0u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10663628u));
    }
    else
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10663628u));
E_101e8177:
        ebx = 0x106635adu;
        edi = 0x1037fd6cu;
L_101e8182: ;
E_101e8182:
        if ((int8_t)(xi_ld8(XI_PTR(unsigned char *, ebx) + (0)) + 3u) < 0)
        {
            eax = (eax & 0xffffff00u) | (uint8_t)(xi_ld8(XI_PTR(unsigned char *, ebx) + (0)) + 3u);
            edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebx) + (0));
            goto L_101e818e;
        }
        eax = (eax & 0xffffff00u) | (uint8_t)(xi_ld8(XI_PTR(unsigned char *, ebx) + (0)) + 3u);
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebx) + (0));
E_101e818a:
        if ((int8_t)eax < 24) goto L_101e8190;
L_101e818e: ;
E_101e818e:
        eax = (eax & 0xffffff00u) | 8u;
L_101e8190: ;
E_101e8190:
        xi_st8(XI_PTR(unsigned char *, edi) + (-26), (uint8_t)((uint8_t)eax));
        ecx = 0x1037ffb2u;
        esi = (esi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (0));
L_101e819d: ;
E_101e819d:
        if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (26))) + (0)) != (uint16_t)esi)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (26));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (26));
E_101e81a5:
            if ((int8_t)edx <= 0) goto L_101e81c2;
E_101e81a9:
            if ((int8_t)edx > 3) goto L_101e81c2;
E_101e81ae:
            if ((xi_ld16(XI_PTR(unsigned char *, eax) + (6)) & 0x100u) == 0u)
            {
                eax = xi_ld16(XI_PTR(unsigned char *, eax) + (6)) & 0x100u;
                goto L_101e81c2;
            }
            eax = xi_ld16(XI_PTR(unsigned char *, eax) + (6)) & 0x100u;
E_101e81bc:
            eax = (eax & 0xffffff00u) | (uint8_t)((uint8_t)edx + 0xeu);
L_101e81c6: ;
E_101e81c6:
            if ((int8_t)eax < 0) goto L_101e81ce;
E_101e81ca:
            if ((int8_t)eax < 24) goto L_101e81d0;
L_101e81ce: ;
E_101e81ce:
            eax = (eax & 0xffffff00u) | 8u;
L_101e81d0: ;
E_101e81d0:
            xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)((uint8_t)eax));
        }
E_101e81d2:
        if ((int32_t)(ecx + 0x20u) < (int32_t)0x103811f2u)
        {
            ecx = ecx + 0x20u;
            goto L_101e819d;
        }
E_101e81dd:
        if ((int32_t)(ebx + 4u) < (int32_t)0x106635f9u)
        {
            ebx = ebx + 4u;
            edi = edi + 0x20u;
            goto L_101e8182;
        }
E_101e81eb: ;
    }
E_101e81ec:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_101e81c2: ;
E_101e81c2:
    eax = (eax & 0xffffff00u) | (uint8_t)((uint8_t)edx + 9u);
    goto L_101e81c6;
    return eax;
}
