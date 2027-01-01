/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031ffb9.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_tzset_1031ffb9_1031ffb9.h"
#include "free_lock_1031d016_1031d016.h"
#include "free_tzset_lk_1031fffd_1031fffd.h"
#include "free_unlock_1031d077_1031d077.h"

void free_tzset_1031ffb9(unsigned char *self, uint32_t in_cf, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;

    if ((XI_GLOBAL(uint32_t, 0x109b2898u)) != 0u)
    {
        edx = in_edx;
    }
    else
    {
        *out_eax = in_eax;
        { pnx_callee_eax = (*out_eax); t1 = free_lock_1031d016(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 0xbu, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, reg_edi, (pnx_sp0_src - 0x8u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t2 = (*out_edx);
        if ((XI_GLOBAL(uint32_t, 0x109b2898u)) != 0u)
        {
            eax = t1;
            ecx = 0xbu;
            edx = t2;
        }
        else
        {
            eax = t1;
            edx = t2;
            *out_eax = eax;
            *out_edx = edx;
            { pnx_callee_eax = (*out_eax); t3 = (free_tzset_lk_1031fffd(0u, XI_CAST(unsigned char *, 0xbu), in_cf, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_edi, reg_esi, (pnx_sp0_src - 0x4u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
            t4 = (*out_ecx);
            t5 = (*out_edx);
            XI_GLOBAL(uint32_t, 0x109b2898u) = (uint32_t)((XI_GLOBAL(uint32_t, 0x109b2898u)) + 1u);
            eax = t3;
            ecx = t4;
            edx = t5;
        }
        { *out_edx = edx; free_unlock_1031d077(0xbu, &pnx_callee_eax, out_edx); }
        t6 = (*out_edx);
        edx = t6;
    }
    *out_edx = edx;
    return;
}
