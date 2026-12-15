/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10015bf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "InstallerDebugHandler_10015bf0.h"
#include "InstallerDebugHandler_get_global_helper_10016480.h"
#include "fn_10312031_10312031.h"

uint32_t InstallerDebugHandler(unsigned char *self, uint32_t param_1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[336];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 296;
uint32_t ebp = in_ebp;
    uint32_t esi = in_esi;
    uint32_t edx = in_edx;
    uint32_t ecx = in_ecx;
    uint32_t eax = in_eax;
    (void)self;
    const unsigned char *buf = pnx_sp0 - (264);
    const uint32_t pGlobal = (XI_GLOBAL(uint32_t, 0x103d3cb8u));
    const uint32_t mode = xi_ld32(XI_PTR(unsigned char *, pGlobal) + (32));
    const uint32_t idx = mode - 1u;

    if (idx <= 3u)
    {
        switch (idx)
        {
            case 0u:
            case 1u:
            {
                uint32_t i = 0u;
                uint8_t c;
                do
                {
                    c = xi_ld8(XI_PTR(unsigned char *, 0x10350664u + i));
                    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(buf) + i), (uint8_t)(c));
                    ++i;
                } while (c != 0u);
                break;
            }

            case 2u:
            {
                const uint32_t v = (InstallerDebugHandler_get_global_helper(&pnx_callee_eax), 0u);
                fn_10312031(0u, XI_PTRP(unsigned char *, buf), 0x1035065cu, v, eax, ebp, ecx, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
                break;
            }

            case 3u:
            default:
                break;
        }
    }
    else
    {
        uint32_t i = 0u;
        uint8_t c;
        do
        {
            c = xi_ld8(XI_PTR(unsigned char *, 0x10350664u + i));
            xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(buf) + i), (uint8_t)(c));
            ++i;
        } while (c != 0u);
    }

    /*
       repne scasb al, byte ptr es:[edi] with al == 0:
         while ecx != 0:
             compare al with byte [edi]
             decrement ecx
             increment edi
             stop on equal

       For a NUL-terminated string of length L, after the instruction:
         ecx = 0xffffffff - (L + 1)
         edi = start + (L + 1)

       If no zero is found before ecx reaches 0:
         ecx = 0
         edi = start + 0xffffffff
    */

    ecx = 0xffffffffu;
    uint32_t edi = param_1;

    while (ecx != 0u)
    {
        const uint8_t c = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
        --ecx;
        ++edi;
        if (c == 0u)
            break;
    }

    ecx = ~ecx;       /* bytes copied by the later rep movsd/rep movsb, or 0 if capped */
    edi -= ecx;       /* edi restored to param_1 by sub edi, ecx */

    esi = edi;
    ebp = ecx;

    /* Second repne scasb over the temporary buffer. */
    ecx = 0xffffffffu;
    edi = (uint32_t)(uintptr_t)(buf);

    while (ecx != 0u)
    {
        const uint8_t c = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
        --ecx;
        ++edi;
        if (c == 0u)
            break;
    }

    ecx = ebp;        /* mov ecx, ebp */
    --edi;            /* dec edi: destination just past the temporary string's terminator */

    uint32_t n = ecx >> 2;
    while (n != 0u)
    {
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
        edi += 4u;
        esi += 4u;
        --n;
    }

    n = ecx & 3u;
    while (n != 0u)
    {
        xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0))));
        ++edi;
        ++esi;
        --n;
    }

    eax = (uint32_t)(uintptr_t)(buf);
    edx = param_1 - (uint32_t)(uintptr_t)(buf);

    uint8_t c;
    do
    {
        c = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        xi_st8(XI_PTR(unsigned char *, edx + eax), (uint8_t)(c));
        ++eax;
    } while (c != 0u);

    *out_edx = edx;
    return eax;
    return eax;
}
