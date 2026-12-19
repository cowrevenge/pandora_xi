/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10317079.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_10317079_10317079.h"
#include "free_lock_file_103171ad_103171ad.h"
#include "free_unlock_file_103171ff_103171ff.h"

uint32_t fn_10317079(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (free_lock_file_103171ad(arg2, in_eax, 0u, edi, in_edx, 0u, in_edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg2) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (4)) - 1u));
    if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (4)) - 1u) < 0)
    {
        edx = t2;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
        t4 = pnx_gcall(0x10318b86u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
        t5 = (*out_edx);
        eax = t4;
        ecx = arg2;
        edx = t5;
        edi = t4;
    }
    else
    {
        eax = t1;
        edx = t2;
        t3 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
        xi_st8(XI_PTR(unsigned char *, t3) + (0), (uint8_t)((uint8_t)arg1));
        xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) + 1u));
        eax = (eax & 0xffffff00u) | (uint8_t)arg1;
        ecx = t3;
        edi = (uint8_t)arg1;
    }
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    (free_unlock_file_103171ff(0u, arg2, in_eax, edx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return edi;
    return eax;
}
