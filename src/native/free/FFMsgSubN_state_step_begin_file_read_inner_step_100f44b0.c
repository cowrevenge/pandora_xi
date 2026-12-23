/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f44b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFMsgSubN_state_step_begin_file_read_inner_step_100f44b0.h"

uint32_t FFMsgSubN_state_step_begin_file_read_inner_step(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    ;
    switch (pnx_entry)
    {
    case 0x100f44beu: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f44be;
    case 0x100f44c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f44c5;
    case 0x100f44cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f44cb;
    case 0x100f44d4u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f44d4;
    case 0x100f44fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f44fa;
    case 0x100f4502u: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f4502;
    case 0x100f4508u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f4508;
    case 0x100f4511u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f4511;
    case 0x100f451au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f451a;
    case 0x100f4525u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f4525;
    case 0x100f4536u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f4536;
    case 0x100f453fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f453f;
    default: break;
    }
E_100f44b0:
    if (arg1 > 3u) goto L_100f453f;
E_100f44be:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x100f4548u + arg1 * 4u));
    switch (t1 - XI_RD)
    {
    case 0x100f44c5u: goto L_100f44c5;
    case 0x100f44cbu: goto L_100f44cb;
    case 0x100f44d4u: goto L_100f44d4;
    case 0x100f4536u: goto L_100f4536;
    default: XI_TRAP(0x100f44beu, "switch");
    }
    return 0;
L_100f44c5: ;
E_100f44c5:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_100f44cb: ;
E_100f44cb:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0x16u;
L_100f44d4: ;
E_100f44d4:
    *out_eax = arg1;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xe48u);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291ecu)), 0x10u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xe48u)), 0x80000000u, 1u, 0u, 3u, 0x80u, 0u);   /* kernel32.dll!CreateFileA */
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (t2 != 0xffffffffu)
    {
        eax = t2;
        ecx = t3;
        edx = t4;
        esi = t2;
        goto L_100f4511;
    }
E_100f44fa:
    if (arg2 != 0u)
    {
E_100f4502:
        xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(0u));
    }
E_100f4508:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0x10u;
L_100f4511: ;
E_100f4511:
    if (arg2 != 0u)
    {
E_100f451a:
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        t5 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291e8u)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(esi), 0u);   /* kernel32.dll!GetFileSize */
        t6 = (*out_ecx);
        t7 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t5));
        eax = t5;
        ecx = t6;
        edx = t7;
    }
E_100f4525:
    pnx_esp = pnx_sp0_src - 0x8u;
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329104u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));   /* kernel32.dll!CloseHandle */
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0x17u;
L_100f4536: ;
E_100f4536:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 6u;
L_100f453f: ;
E_100f453f:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0x15u;
    return eax;
}
