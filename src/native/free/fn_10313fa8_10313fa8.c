/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10313fa8.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_10313fa8_10313fa8.h"
#include "free_filbuf_10319505_10319505.h"
#include "free_lock_file_103171ad_103171ad.h"
#include "free_unlock_file_103171ff_103171ff.h"

uint32_t fn_10313fa8(uint32_t param1, uint32_t param2, uint32_t param3, uint32_t eax, uint32_t ebp, uint32_t ecx, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
const uint32_t count_addr = (uint32_t)(pnx_sp0_src + (uint32_t)(8));   /* [ebp + 0xc] */
    const uint32_t initial = param1;
    uint32_t ebx = param1;
    uint32_t edi = param1;
    const uint32_t esi = param3;

    if ((int32_t)param2 <= 0)
    {
        return 0u;
    }

    (free_lock_file_103171ad(esi, 0u, ebx, edi, 0u, esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_edx), pnx_callee_eax);

    for (;;)
    {
        uint32_t count = xi_ld32(XI_PTR(unsigned char *, count_addr) + (0)) - 1u;
        xi_st32(XI_PTR(unsigned char *, count_addr) + (0), (uint32_t)(count));
        if (count == 0u)
        {
            break;
        }

        int32_t ref = (int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (4));
        ref = ref - 1;
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)((uint32_t)ref));

        uint32_t eax;
        if (ref < 0)
        {
            eax = free_filbuf_10319505(0u, XI_CAST(unsigned char *, (*out_ecx)), esi, edi, in_edx, esi, edi, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        }
        else
        {
            uint32_t ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            eax = xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
            ecx = ecx + 1u;
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(ecx));
        }

        if (eax == 0xFFFFFFFFu)
        {
            if (edi == initial)
            {
                ebx = 0u;
                goto done;
            }
            break;
        }

        xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)eax));
        edi = edi + 1u;

        if ((uint8_t)eax == 0x0Au)
        {
            break;
        }
    }

    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(0u));

done:
    (free_unlock_file_103171ff(0u, esi, in_edx, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_edx), pnx_callee_eax);
    return ebx;
    return eax;
}
