/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101bcc30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gamepad_config_window_resume_101bcc30.h"
#include "free_beginthreadex_10315c7c_10315c7c.h"

uint32_t gamepad_config_window_resume(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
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
    ;
    switch (pnx_entry)
    {
    case 0x101bcc40u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101bcc40;
    case 0x101bcc44u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101bcc44;
    case 0x101bcc4bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101bcc4b;
    case 0x101bcc5eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101bcc5e;
    case 0x101bcc65u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101bcc65;
    case 0x101bcc78u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101bcc78;
    case 0x101bcc83u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101bcc83;
    case 0x101bcc8au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101bcc8a;
    case 0x101bcc91u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101bcc91;
    default: break;
    }
E_101bcc30:
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329324u))), 0x10u, 0u, 0u, 0u, 2u, 0u, 0x1037ca70u);   /* user32.dll!FindWindowA */
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_101bcc40:
    if (eax == 0u) goto L_101bcc4b;
E_101bcc44:
    *out_esi = in_esi;
    return 1u;
L_101bcc4b: ;
E_101bcc4b:
    t4 = xi_ld32(self + (12));
    xi_st8(self + (4), (uint8_t)(1u));
    xi_st32(self + (8), (uint32_t)(0u));
    if (t4 == 0xffffffffu)
    {
        eax = t4;
        goto L_101bcc65;
    }
E_101bcc5e:
    *out_esi = in_esi;
    return 1u;
L_101bcc65: ;
E_101bcc65:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t5 = (uint32_t)(uintptr_t)(free_beginthreadex_10315c7c(0u, XI_CAST(unsigned char *, ecx), 0u, 0u, 0x101bcca0u, (uint32_t)(uintptr_t)(self), 4u, 0u, in_ebp, in_ebx, in_edi, edx, in_esi, in_fs_base, in_edi, in_esi, (pnx_esp - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
E_101bcc78:
    xi_st32(self + (12), (uint32_t)(eax));
    if (eax != 0xffffffffu) goto L_101bcc8a;
E_101bcc83:
    *out_esi = in_esi;
    return 1u;
L_101bcc8a: ;
E_101bcc8a:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103290fcu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));   /* kernel32.dll!ResumeThread */
E_101bcc91:
    *out_esi = in_esi;
    return 0u;
    return eax;
}
