/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10001000.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_global_state_routine_10001000.h"
#include "operator_delete_10311bf0.h"

uint32_t game_global_state_routine(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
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
    if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) - 4u)) - 1u) < 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) - 4u)) - 1u;
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) - 4u)) * 3u;
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) - 4u)) - 1u;
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) - 4u)) * 3u;
        esi = (uint32_t)(uintptr_t)(self) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) - 4u)) * 0xcu;
        ebp = (XI_GLOBAL(uint32_t, 0x10329310u));
        edi = eax + 1u;
L_10001026: ;
        t1 = xi_ld32(XI_PTR(unsigned char *, esi - 0xcu));
        *out_eax = eax;
        *out_edx = t1;
        t2 = pnx_gcall_at((pnx_sp0_src - 0x10u), ebp, 0x12u, 0u, ecx, 0u, 1u, t1);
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
        operator_delete((uint32_t)(uintptr_t)(self) - 4u, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx);
        t5 = (*out_edx);
        edx = t5;
    }
    *out_edx = edx;
    return (uint32_t)(uintptr_t)(self) - 4u;
L_1000104b: ;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    *out_edx = in_edx;
    t6 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t7 = pnx_gcall_at((pnx_sp0_src - 0x4u), (XI_GLOBAL(uint32_t, 0x10329310u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 1u, t6);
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
        operator_delete((uint32_t)(uintptr_t)(self), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx);
        t10 = (*out_edx);
        edx = t10;
    }
    *out_edx = edx;
    return (uint32_t)(uintptr_t)(self);
}
