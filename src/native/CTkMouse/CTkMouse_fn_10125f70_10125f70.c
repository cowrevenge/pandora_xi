/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10125f70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMouse_fn_10125f70_10125f70.h"
#include "CTkMouse_OnLButtonUp_101252c0.h"
#include "CTkMouse_SetDrawStatus_101252f0.h"

void CTkMouse_fn_10125f70(struct CTkMouse *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((uint8_t)arg1 == 0u) goto L_10125f86;
    *out_eax = (in_eax & 0xffffff00u) | (uint8_t)arg1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (CTkMouse_SetDrawStatus(0u, XI_PTRP(unsigned char *, self), 1u, in_ebx, in_edx, in_esi, in_ebx, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t2 = (*out_edx);
    *out_edx = t2;
    return;
L_10125f86: ;
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d4cu))) + (77)) - 3u > 3u)
    {
        eax = xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d4cu))) + (77)) - 3u;
        edx = in_edx;
        goto L_10125fb4;
    }
    eax = xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d4cu))) + (77)) - 3u;
    t3 = xi_ld32(XI_PTR(unsigned char *, 0x10125fc4u + eax * 4u));
    switch (t3 - XI_RD)
    {
    case 0x10125fa0u: goto L_10125fa0;
    case 0x10125fadu: goto L_10125fad;
    default: XI_TRAP(0x10125f99u, "switch");
    }
    return;
L_10125fa0: ;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x4u;
    t6 = (CTkMouse_SetDrawStatus(0u, XI_PTRP(unsigned char *, self), 1u, in_ebx, in_edx, in_esi, in_ebx, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t7 = (*out_edx);
    *out_edx = t7;
    return;
L_10125fad: ;
    *out_eax = eax;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t4 = (CTkMouse_OnLButtonUp(XI_PTRP(uint32_t *, self), eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
L_10125fb4: ;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x4u;
    t8 = (CTkMouse_SetDrawStatus(0u, XI_PTRP(unsigned char *, self), 0u, in_ebx, edx, in_esi, in_ebx, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t9 = (*out_edx);
    *out_edx = t9;
    return;
}
