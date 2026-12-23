/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f4250.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFMsg_MsgOperation__PMsg_CheckLimOnReadFolder_shared_step_100f4250.h"

uint32_t FFMsg_MsgOperation__PMsg_CheckLimOnReadFolder_shared_step(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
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
    case 0x100f4259u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = machine_esi; goto E_100f4259;
    case 0x100f4260u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_100f4260;
    case 0x100f4268u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_100f4268;
    case 0x100f4270u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = machine_esi; goto E_100f4270;
    case 0x100f4283u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); self = XI_CAST(unsigned char *, machine_esi - 0xe48u); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f4283;
    case 0x100f4287u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); self = XI_CAST(unsigned char *, machine_esi - 0xe48u); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f4287;
    case 0x100f4291u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); self = XI_CAST(unsigned char *, machine_esi - 0xe48u); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f4291;
    case 0x100f42a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_100f42a1;
    case 0x100f42a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_100f42a9;
    default: break;
    }
E_100f4250:
    if (arg1 > 3u) goto L_100f42a9;
E_100f4259:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x100f42b4u + arg1 * 4u));
    switch (t1 - XI_RD)
    {
    case 0x100f4260u: goto L_100f4260;
    case 0x100f4268u: goto L_100f4268;
    case 0x100f4270u: goto L_100f4270;
    case 0x100f42a1u: goto L_100f42a1;
    default: XI_TRAP(0x100f4259u, "switch");
    }
    return 0;
L_100f4260: ;
E_100f4260:
    *out_esi = in_esi;
    return 3u;
L_100f4268: ;
E_100f4268:
    *out_esi = in_esi;
    return 0x16u;
L_100f4270: ;
E_100f4270:
    *out_eax = arg1;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291e4u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xe48u)));   /* kernel32.dll!GetFileAttributesA */
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (t2 == 0xffffffffu)
    {
        eax = t2;
        ecx = t3;
        edx = t4;
    }
    else
    {
        eax = t2;
        ecx = t3;
        edx = t4;
E_100f4283:
        if (eax & 1u)
        {
E_100f4287:
            t5 = (eax & 0xffffff00u) | (eax & 0xfeu);
            *out_eax = t5;
            *out_ecx = ecx;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
            t6 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291e0u)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xe48u)), (uint32_t)(uintptr_t)(t5));   /* kernel32.dll!SetFileAttributesA */
            t7 = (*out_ecx);
            t8 = (*out_edx);
            eax = t6;
            ecx = t7;
            edx = t8;
        }
    }
E_100f4291:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329124u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0xe48u)));   /* kernel32.dll!DeleteFileA */
    *out_esi = in_esi;
    return 0x17u;
L_100f42a1: ;
E_100f42a1:
    *out_esi = in_esi;
    return 6u;
L_100f42a9: ;
E_100f42a9:
    *out_esi = in_esi;
    return 0x15u;
    return eax;
}
