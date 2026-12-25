/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10228a90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_global_state_virtual_call_routine_10228a90.h"
#include "operator_delete_10311bf0.h"

void menu_global_state_virtual_call_routine(uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
    uint32_t t9;
    if ((XI_GLOBAL(uint32_t, 0x106671c0u)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106671c0u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = in_edx;
        t1 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t3 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x106671c0u) = (uint32_t)(0u);
;
        eax = t2;
        edx = t3;
    }
    if ((XI_GLOBAL(uint32_t, 0x106671c4u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106671c4u));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t4 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0x4u;
        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t5 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x106671c4u) = (uint32_t)(0u);
;
        edx = t5;
    }
    if ((XI_GLOBAL(uint32_t, 0x106671c8u)) == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106671c8u));
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106671c8u));
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t6 = (*out_ecx);
        t7 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x106671c8u) = (uint32_t)(0u);
;
        ecx = t6;
        edx = t7;
    }
    if ((XI_GLOBAL(uint32_t, 0x106671ccu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x106671ccu));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x106671ccu));
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x4u;
        t8 = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t9 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x106671ccu) = (uint32_t)(0u);
;
        eax = t8;
        edx = t9;
    }
    *out_edx = edx;
    return;
}
