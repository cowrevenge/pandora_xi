/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10249d90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sound_cache_evict_10249d90.h"
#include "sound_cache_evict_shared_step_10249d60.h"

uint32_t sound_cache_evict(unsigned char *self, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1032918cu))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x106690ccu);
    t1 = (*out_ecx);
    eax = (XI_GLOBAL(uint32_t, 0x106690fcu));
    ecx = t1;
    edx = 0u;
    esi = 0u;
    edi = (XI_GLOBAL(uint32_t, 0x106690fcu)) + 0x108u;
L_10249dac: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) != 0u)
    {
        if ((int32_t)edx >= (int32_t)xi_ld32(XI_PTR(unsigned char *, eax) + (8)))
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
        }
        else
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
            edx = ecx;
            esi = eax;
        }
    }
    if (eax + 0xcu < edi)
    {
        eax = eax + 0xcu;
        goto L_10249dac;
    }
    eax = eax + 0xcu;
    if (esi == 0u) goto L_10249e0b;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) == 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        goto L_10249e09;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (8)) <= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        goto L_10249e09;
    }
    eax = (XI_GLOBAL(uint32_t, 0x106690c8u));
    ecx = (XI_GLOBAL(uint32_t, 0x106690c8u));
L_10249ddc: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) == edx) goto L_10249e09;
    if (eax + 0xf4u < ecx + 0x1310u)
    {
        eax = eax + 0xf4u;
        goto L_10249ddc;
    }
    eax = eax + 0xf4u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t2 = (sound_cache_evict_shared_step(XI_CAST(uint32_t *, esi), pnx_esp, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
    t3 = (*out_ecx);
    t4 = (*out_edx);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329188u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t3), 0x106690ccu);
    return esi;
L_10249e09: ;
    esi = 0u;
L_10249e0b: ;
    pnx_esp = pnx_sp0_src - 0x8u;
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329188u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 0x106690ccu);
    return esi;
    return eax;
}
