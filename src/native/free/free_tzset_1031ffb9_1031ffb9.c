/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031ffb9.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_tzset_1031ffb9_1031ffb9.h"
#include "free_lock_1031d016_1031d016.h"
#include "free_unlock_1031d077_1031d077.h"

void free_tzset_1031ffb9(unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = (uint32_t)(uintptr_t)((free_lock_1031d016(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0xbu, machine_eax, in_ebp, (uint32_t)(uintptr_t)(self), in_edi, in_edx, in_esi, in_edi, in_edx, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u));
        t2 = machine_edx;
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
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
            t3 = ((uint32_t (*)(void))(uintptr_t)0x1031fffdu)();
            t4 = in_ecx;
            t5 = machine_edx;
            XI_GLOBAL(uint32_t, 0x109b2898u) = (uint32_t)((XI_GLOBAL(uint32_t, 0x109b2898u)) + 1u);
;
            eax = t3;
            ecx = t4;
            edx = t5;
        }
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        free_unlock_1031d077(0xbu, machine_eax, edx, &pnx_callee_eax, &pnx_callee_edx);
        t6 = machine_edx;
        edx = t6;
    }
    *out_edx = edx;
    return;
}
