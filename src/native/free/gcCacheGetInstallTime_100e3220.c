/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e3220.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcCacheGetInstallTime_100e3220.h"
#include "TextInputFiles_FileMngQueuePath3F4Kind3_101c4900.h"
#include "TextInputFiles_FileMngSubmitPath3F4Kind1_101c47b0.h"
#include "XiFileManager_sysFileExists_101c4c70.h"
#include "xiGetTime_100dbe10.h"

void gcCacheGetInstallTime(uint32_t pnx_entry, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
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
    case 0x100e322du: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_esi = machine_esi; goto E_100e322d;
    case 0x100e3242u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100e3242;
    case 0x100e3250u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100e3250;
    case 0x100e326fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100e326f;
    case 0x100e3278u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100e3278;
    case 0x100e32a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100e32a5;
    case 0x100e32bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_100e32bf;
    default: break;
    }
E_100e3220:
    if ((XI_GLOBAL(uint32_t, 0x104b176cu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104b176cu));
E_100e322d:
        t1 = (XI_GLOBAL(uint32_t, 0x10662dccu));
        XI_GLOBAL(uint32_t, 0x104ae8b4u) = (uint32_t)(eax);
;
        if (t1 == 0u)
        {
            ecx = t1;
            edx = in_edx;
            esi = 1u;
            goto L_100e3278;
        }
        ecx = t1;
E_100e3242:
        *out_eax = eax;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t2 = (XiFileManager_sysFileExists(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t3 = (*out_ecx);
        t4 = (*out_edx);
        if ((uint8_t)t2 == 0u)
        {
            ecx = t3;
            edx = t4;
            esi = 1u;
            goto L_100e326f;
        }
        eax = t2;
        edx = t4;
E_100e3250:
        *out_eax = eax;
        *out_edx = edx;
        t5 = (XI_GLOBAL(uint32_t, 0x10662dccu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t6 = (TextInputFiles_FileMngSubmitPath3F4Kind1(t5, 0x10361d7cu, 0x10361d7cu, 0x104ae8b0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t7 = (*out_ecx);
        t8 = (*out_edx);
        if ((int32_t)t6 < 0)
        {
            eax = t6;
            ecx = t7;
            edx = t8;
            esi = t6;
            goto L_100e3278;
        }
        ecx = t7;
        edx = t8;
        esi = t6;
L_100e326f: ;
E_100e326f:
        if ((XI_GLOBAL(uint32_t, 0x104ae8b4u)) != 0u) goto L_100e32a5;
        eax = (XI_GLOBAL(uint32_t, 0x104ae8b4u));
L_100e3278: ;
E_100e3278:
        *out_eax = eax;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t9 = xiGetTime(0u, XI_CAST(unsigned char *, ecx), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t10 = (*out_edx);
        t11 = (XI_GLOBAL(uint32_t, 0x10662dccu));
        XI_GLOBAL(uint32_t, 0x104ae8b0u) = (uint32_t)(t9);
;
        XI_GLOBAL(uint32_t, 0x104ae8b4u) = (uint32_t)(0xffffffffu);
;
        (TextInputFiles_FileMngQueuePath3F4Kind3(t11, 0x10361d7cu, 0x10361d7cu, 0x104ae8b0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t12 = (*out_ecx);
        ecx = t12;
L_100e32a5: ;
E_100e32a5:
        XI_GLOBAL(uint32_t, 0x104b176cu) = (uint32_t)((XI_GLOBAL(uint32_t, 0x104ae8b0u)));
;
        XI_GLOBAL(uint8_t, 0x104b1770u) = (uint8_t)((uint8_t)(((ecx & 0xffffff00u) | (uint8_t)(((int32_t)esi < 0) - 1u)) & esi));
;
    }
E_100e32bf:
    *out_esi = in_esi;
    return;
}
