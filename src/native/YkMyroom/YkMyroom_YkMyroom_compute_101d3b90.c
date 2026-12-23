/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d3b90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkMyroom_YkMyroom_compute_101d3b90.h"
#include "YkFurniture_Close_101ce0f0.h"

uint32_t YkMyroom_YkMyroom_compute(uint32_t arg1, uint32_t flag, uint32_t eax, uint32_t eax_before, uint32_t ecx, uint32_t edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
/* Original: mov al, byte ptr [esp + 8] */
    const uint32_t eax_with_al = (eax_before & 0xFFFFFF00u) | (flag & 0xFFu);

    /* Original: test al, al / je ret */
    if ((flag & 0xFFu) == 0u)
    {
        /* On the taken branch, al has been set to 0 and edx is untouched. */
        *out_edx = (*out_edx);
        return (eax_before & 0xFFFFFF00u);
    }

    /* Original: mov ecx, dword ptr [esp + 4] */
    /* Then tail-jumps to 0x101ce0f0 with ecx = arg1. */
    /* Preserve the effect of the preceding mov al, byte ptr [esp + 8] before the tail call. */
    *out_eax = eax_with_al;

    /* The target ends in a bare ret, so the caller pops its arguments.
       It receives ecx as its first argument/self. */
    const uint32_t result = (YkFurniture_Close(XI_CAST(unsigned char *, arg1), (*out_edx), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);

    /* The tail call's final eax/edx are what the caller observes. */
    return result;
    return 0u;
}
