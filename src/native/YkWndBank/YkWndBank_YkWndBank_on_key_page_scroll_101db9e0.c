/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101db9e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndBank_YkWndBank_on_key_page_scroll_101db9e0.h"

uint32_t YkWndBank_YkWndBank_on_key_page_scroll(uint32_t param, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
uint32_t eax = (uint32_t)(int32_t)(int16_t)param;

    /* 101db9e5: sub eax, 3 */
    eax -= 3u;

    if (eax != 0u)
    {
        /* 101db9ea: dec eax */
        eax -= 1u;

        if (eax != 0u)
        {
            /* 101dba26: xor al, al; ret 8 */
            return eax & 0xFFFFFF00u;
        }

        /* param was 4 */
        *out_eax = pnx_gcall(0x10123a70u, 0x0u, 0u, 0u, 0u, 4u, 0x3Eu, 0xB6u, 4u, 0xFFFFFFFFu);
    }
    else
    {
        /* param was 3 */
        *out_eax = pnx_gcall(0x10123a70u, 0x0u, 0u, 0u, 0u, 4u, 0x3Eu, 0xB5u, 4u, 0xFFFFFFFFu);
    }

    /* 101dba0b: test al, al */
    if (((*out_eax) & 0xFFu) == 0u)
    {
        /* 101dba26: xor al, al; ret 8 */
        return (*out_eax) & 0xFFFFFF00u;
    }

    /* 101dba0f: mov eax, dword ptr [0x10663468] */
    uint32_t obj = (XI_GLOBAL(uint32_t, 0x10663468u));

    /* 101dba14: mov ecx, dword ptr [eax + 0x58] */
    uint32_t ecx = xi_ld32(XI_PTR(unsigned char *, obj) + (88));

    /* 101dba17: mov edx, dword ptr [ecx] */
    uint32_t edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));

    /* Preserve the register state the original has at the indirect call. */
    *out_eax = obj;
    *out_ecx = ecx;
    *out_edx = edx;

    /* 101dba19: call dword ptr [edx + 0x54] */
    uint32_t target = xi_ld32(XI_PTR(unsigned char *, edx) + (84));
    *out_eax = pnx_gcall((uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));

    /* 101dba1c: cmp eax, 0x11 */
    if ((*out_eax) == 0x11u)
    {
        /* 101dba26: xor al, al; ret 8 */
        return (*out_eax) & 0xFFFFFF00u;
    }

    /* 101dba21: mov al, 1; ret 8 */
    return ((*out_eax) & 0xFFFFFF00u) | 1u;
    return eax;
}
