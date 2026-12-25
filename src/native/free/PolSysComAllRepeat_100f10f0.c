/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f10f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "PolSysComAllRepeat_100f10f0.h"
#include "NetCellFont_StepBitGuardedTask_100f1160.h"
#include "POL_ComClear_100f10c0.h"

uint32_t PolSysComAllRepeat(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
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
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x100f10fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_100f10fc;
    case 0x100f1100u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_100f1100;
    case 0x100f1104u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f1104;
    case 0x100f1115u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f1115;
    case 0x100f1122u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f1122;
    case 0x100f1129u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f1129;
    case 0x100f1137u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f1137;
    case 0x100f1140u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f1140;
    case 0x100f1141u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f1141;
    case 0x100f114cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f114c;
    default: break;
    }
E_100f10f0:
    if ((XI_GLOBAL(uint32_t, 0x104df774u)) != 0u) goto L_100f1100;
E_100f10fc:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_100f1100: ;
E_100f1100:
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    ebx = 0u;
    edi = 0u;
L_100f1104: ;
E_100f1104:
    if (xi_ld8(XI_PTR(unsigned char *, edi + (XI_GLOBAL(uint32_t, 0x104df774u)) + 5u)) != 0u)
    {
        eax = ((XI_GLOBAL(uint32_t, 0x104df774u)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi + (XI_GLOBAL(uint32_t, 0x104df774u)) + 5u));
        esi = edi + (XI_GLOBAL(uint32_t, 0x104df774u)) + 4u;
E_100f1115:
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
        t1 = NetCellFont_StepBitGuardedTask(XI_CAST(unsigned char *, (*out_ecx)), esi, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        if (t1 == 0u)
        {
            ecx = t2;
            edx = t3;
        }
        else
        {
            eax = t1;
            edx = t3;
E_100f1122:
            if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
                goto L_100f1137;
            }
            ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
E_100f1129:
            t4 = xi_ld32(XI_PTR(unsigned char *, esi) + (28));
            *out_eax = eax;
            *out_edx = t4;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
            t5 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(ecx), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(t4));
            t6 = (*out_ecx);
            t7 = (*out_edx);
            if ((uint8_t)t5 != 0u)
            {
                ecx = t6;
                edx = t7;
                goto L_100f1140;
            }
            eax = t5;
            ecx = t6;
            edx = t7;
L_100f1137: ;
E_100f1137:
            *out_ecx = ecx;
            *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
            (POL_ComClear(XI_CAST(uint32_t *, esi)), 0u);
            t8 = (*out_ecx);
            t9 = (*out_edx);
            ecx = t8;
            edx = t9;
        }
L_100f1140: ;
E_100f1140:
        ebx = ebx + 1u;
    }
E_100f1141:
    if ((int32_t)(edi + 0x2cu) < 528)
    {
        edi = edi + 0x2cu;
        goto L_100f1104;
    }
E_100f114c:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return ebx;
    return eax;
}
