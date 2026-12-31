/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100dc2d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntGameEnd_shared_step_100dc2d0.h"

uint32_t ntGameEnd_shared_step(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    ;
    switch (pnx_entry)
    {
    case 0x100dc2dau: in_eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_100dc2da;
    case 0x100dc2ddu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_100dc2dd;
    case 0x100dc2f1u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100dc2f1;
    case 0x100dc2f6u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100dc2f6;
    case 0x100dc2fau: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100dc2fa;
    case 0x100dc302u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100dc302;
    case 0x100dc31bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100dc31b;
    case 0x100dc32au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100dc32a;
    case 0x100dc333u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100dc333;
    case 0x100dc338u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100dc338;
    case 0x100dc344u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100dc344;
    case 0x100dc346u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100dc346;
    default: break;
    }
E_100dc2d0:
    if ((XI_GLOBAL(uint32_t, 0x104ae8acu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x104ae8acu));
        goto L_100dc2dd;
    }
E_100dc2da:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return in_eax & 0xffffff00u;
L_100dc2dd: ;
E_100dc2dd:
    if ((int32_t)(xi_ld8(XI_PTR(unsigned char *, ecx) + (110532)) + 1u & 0x80000003u) >= 0)
    {
        eax = xi_ld8(XI_PTR(unsigned char *, ecx) + (110532));
        esi = xi_ld8(XI_PTR(unsigned char *, ecx) + (110532)) + 1u & 0x80000003u;
    }
    else
    {
        eax = xi_ld8(XI_PTR(unsigned char *, ecx) + (110532));
        esi = xi_ld8(XI_PTR(unsigned char *, ecx) + (110532)) + 1u & 0x80000003u;
E_100dc2f1:
        esi = (esi - 1u | 0xfffffffcu) + 1u;
    }
E_100dc2f6:
    if (eax != esi)
    {
E_100dc2fa:
        edx = in_edx;
        ebp = (XI_GLOBAL(uint32_t, 0x10329484u));
L_100dc302: ;
E_100dc302:
        if (xi_ld8(XI_PTR(unsigned char *, ecx + esi * 0x6bf0u + 4u)) != 2u)
        {
            eax = (esi * 0x6bf0u & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx + esi * 0x6bf0u + 4u));
        }
        else
        {
            eax = (esi * 0x6bf0u & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx + esi * 0x6bf0u + 4u));
            edi = ecx + esi * 0x6bf0u;
E_100dc31b:
            *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
            t1 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(ebp), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (0))), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (0))));
            xi_st8(XI_PTR(unsigned char *, edi) + (4), (uint8_t)(0u));
            eax = t1;
            ecx = (XI_GLOBAL(uint32_t, 0x104ae8acu));
        }
E_100dc32a:
        if ((int32_t)(esi + 1u & 0x80000003u) >= 0)
        {
            esi = esi + 1u & 0x80000003u;
        }
        else
        {
            esi = esi + 1u & 0x80000003u;
E_100dc333:
            esi = (esi - 1u | 0xfffffffcu) + 1u;
        }
E_100dc338:
        if (xi_ld8(XI_PTR(unsigned char *, ecx) + (110532)) != esi)
        {
            edx = xi_ld8(XI_PTR(unsigned char *, ecx) + (110532));
            goto L_100dc302;
        }
E_100dc344: ;
    }
E_100dc346:
    XI_GLOBAL(uint32_t, 0x104ae8acu) = (uint32_t)(0u);
;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
