/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031dd13.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_inc_1031dd13_1031dd13.h"
#include "free_filbuf_10319505_10319505.h"

uint32_t free_inc_1031dd13(uint32_t param, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
uint32_t edx = param;

    /* 1031dd17: dec dword ptr [edx + 4] */
    const uint32_t addr = edx + 4u;
    const uint32_t old = xi_ld32(XI_PTR(unsigned char *, addr) + (0));
    const uint32_t neu = old - 1u;
    xi_st32(XI_PTR(unsigned char *, addr) + (0), (uint32_t)(neu));

    /* 1031dd1a: js 0x1031dd25 */
    if ((int32_t)neu < 0)
    {
        /* 1031dd25: push edx */
        /* 1031dd26: call 0x10319505 */
        *out_edx = edx;
        const uint32_t eax = free_filbuf_10319505(0u, XI_CAST(unsigned char *, (*out_ecx)), edx, in_edi, edx, in_esi, in_edi, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);

        /* 1031dd2b: pop ecx */
        /* 1031dd2c: ret */
        *out_edx = (*out_edx);
        return eax;
    }

    /* 1031dd1c: mov ecx, dword ptr [edx] */
    uint32_t ecx = xi_ld32(XI_PTR(unsigned char *, edx) + (0));

    /* 1031dd1e: movzx eax, byte ptr [ecx] */
    const uint32_t eax = xi_ld8(XI_PTR(unsigned char *, ecx) + (0));

    /* 1031dd21: inc ecx */
    ecx = ecx + 1u;

    /* 1031dd22: mov dword ptr [edx], ecx */
    xi_st32(XI_PTR(unsigned char *, edx) + (0), (uint32_t)(ecx));

    /* 1031dd24: ret */
    *out_edx = edx;
    return eax;
    return eax;
}
