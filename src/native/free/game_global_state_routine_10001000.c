/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10001000.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_global_state_routine_10001000.h"
#include "operator_delete_10311bf0.h"

uint32_t game_global_state_routine(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((arg1 & 2u) == 0u) goto L_1000104b;
    if ((int32_t)(xi_ld32(self + (-4)) - 1u) < 0)
    {
        eax = xi_ld32(self + (-4)) - 1u;
        ecx = xi_ld32(self + (-4)) * 3u;
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(self + (-4)) - 1u;
        ecx = xi_ld32(self + (-4)) * 3u;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + xi_ld32(self + (-4)) * 0xcu);
        ebp = (XI_GLOBAL(uint32_t, 0x10329310u));
        edi = eax + 1u;
L_10001026: ;
        t1 = xi_ld32(XI_PTR(unsigned char *, esi) + (-12));
        *out_eax = eax;
        *out_edx = t1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(ebp), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t1));
        t3 = (*out_ecx);
        t4 = (*out_edx);
        if (edi != 1u)
        {
            eax = t2;
            ecx = t3;
            esi = esi - 0xcu;
            edi = edi - 1u;
            goto L_10001026;
        }
        eax = t2;
        ecx = t3;
        edx = t4;
    }
    if (arg1 & 1u)
    {
        pnx_esp = pnx_sp0_src - 0x10u;
        *out_eax = (uint32_t)(uintptr_t)(operator_delete((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) - 4u), (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)));
        t5 = (*out_edx);
        edx = t5;
    }
    *out_edx = edx;
    return (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) - 4u);
L_1000104b: ;
    *out_eax = xi_ld32(self + (0));
    *out_edx = in_edx;
    t6 = xi_ld32(self + (0));
    pnx_esp = pnx_sp0_src - 0x8u;
    t7 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329310u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(t6)));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (!(arg1 & 1u))
    {
        edx = t9;
    }
    else
    {
        eax = t7;
        ecx = t8;
        edx = t9;
        pnx_esp = pnx_sp0_src - 0x4u;
        *out_eax = (uint32_t)(uintptr_t)(operator_delete((uint32_t)(uintptr_t)(self), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)));
        t10 = (*out_edx);
        edx = t10;
    }
    *out_edx = edx;
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
