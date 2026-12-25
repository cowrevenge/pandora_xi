/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10320d4f.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_lock_fhandle_10320d4f_10320d4f.h"
#include "free_lock_1031d016_1031d016.h"
#include "free_unlock_1031d077_1031d077.h"

void free_lock_fhandle_10320d4f(uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
    uint32_t t8;
    if (xi_ld32(XI_PTR(unsigned char *, (arg1 & 0x1fu) * 0x24u + xi_ld32(XI_PTR(unsigned char *, 0x109f82e0u + (uint32_t)((int32_t)arg1 >> 5u) * 4u)) + 8u)) != 0u)
    {
        ecx = (uint32_t)((int32_t)arg1 >> 5u);
        edx = in_edx;
    }
    else
    {
        esi = (arg1 & 0x1fu) * 0x24u + xi_ld32(XI_PTR(unsigned char *, 0x109f82e0u + (uint32_t)((int32_t)arg1 >> 5u) * 4u));
        *out_ebx = 0x109f82e0u + (uint32_t)((int32_t)arg1 >> 5u) * 4u;
        *out_eax = arg1 & 0x1fu;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = (free_lock_1031d016(0u, XI_CAST(unsigned char *, (uint32_t)((int32_t)arg1 >> 5u)), 0x11u, in_ebp, in_ebx, in_edi, in_edx, esi, in_edi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t2 = (*out_edx);
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (8)) != 0u)
        {
            eax = t1;
            ecx = 0x11u;
            edx = t2;
        }
        else
        {
            edx = t2;
            *out_eax = esi + 0xcu;
            *out_ecx = 0x11u;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x4u;
            t3 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329184u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi + 0xcu));   /* kernel32.dll!InitializeCriticalSection */
            t4 = (*out_ecx);
            t5 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (8)) + 1u));
            eax = t3;
            ecx = t4;
            edx = t5;
        }
        pnx_esp = pnx_sp0_src - 0xcu;
        free_unlock_1031d077(0x11u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t6 = (*out_edx);
        ecx = 0x11u;
        edx = t6;
    }
    t7 = (arg1 & 0x1fu) * 0x24u + xi_ld32(XI_PTR(unsigned char *, 0x109f82e0u + (uint32_t)((int32_t)arg1 >> 5u) * 4u)) + 0xcu;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032918cu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t7));   /* kernel32.dll!EnterCriticalSection */
    t8 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t8;
    return;
}
