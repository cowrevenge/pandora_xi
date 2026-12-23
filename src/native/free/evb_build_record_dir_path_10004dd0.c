/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10004dd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "evb_build_record_dir_path_10004dd0.h"

void evb_build_record_dir_path(uint32_t param, uint32_t pnx_sp0_src)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x104u;
const unsigned char *buf = pnx_sp0 - (260);
    uint32_t obj = (XI_GLOBAL(uint32_t, 0x103d3cb8u));
    if (xi_ld32(XI_PTR(unsigned char *, obj) + (32)) == 1u)
    {
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329118u)), 0x10u, 0u, 0u, 0u, 2u, 0x104u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(buf)));
    }
    else
    {
        uint32_t i = 0u;
        for (;;)
        {
            uint8_t c = xi_ld8(XI_PTR(unsigned char *, 0x1034f8ecu + i));
            xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(buf) + i), (uint8_t)(c));
            ++i;
            if (c == 0u)
                break;
        }
    }

    /* repne scasb al=0 over buf: find terminator, leave edi after it. */
    uint32_t edi = (uint32_t)(uintptr_t)(buf);
    uint32_t ecx = 0xFFFFFFFFu;
    while (ecx != 0u)
    {
        uint8_t b = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
        --ecx;
        ++edi;
        if (b == 0u)
            break;
    }

    uint32_t edx = (XI_GLOBAL(uint32_t, 0x1034f8e4u));
    uint8_t al = (XI_GLOBAL(uint8_t, 0x1034f8e8u));

    --edi;                         /* edi points at the terminator */
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(edx));                /* write 4 bytes at the terminator */
    xi_st8(XI_PTR(unsigned char *, edi) + (4), (uint8_t)(al));             /* write one more byte */

    /* repne scasb al=0 over buf again: find the new terminator. */
    edi = (uint32_t)(uintptr_t)(buf);
    ecx = 0xFFFFFFFFu;
    while (ecx != 0u)
    {
        uint8_t b = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
        --ecx;
        ++edi;
        if (b == 0u)
            break;
    }

    uint16_t cx = (XI_GLOBAL(uint16_t, 0x1034f8e0u));
    xi_st16(XI_PTR(unsigned char *, edi) + (-1), (uint16_t)(cx));            /* write 2 bytes at the new terminator */

    /* repne scasb al=0 over param: length including terminator. */
    edi = param;
    ecx = 0xFFFFFFFFu;
    while (ecx != 0u)
    {
        uint8_t b = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
        --ecx;
        ++edi;
        if (b == 0u)
            break;
    }

    ecx = ~ecx;                    /* param length including terminator */
    edi -= ecx;                    /* edi = param */
    uint32_t esi = edi;
    uint32_t ebp = ecx;

    /* repne scasb al=0 over buf: find current terminator. */
    edi = (uint32_t)(uintptr_t)(buf);
    ecx = 0xFFFFFFFFu;
    while (ecx != 0u)
    {
        uint8_t b = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
        --ecx;
        ++edi;
        if (b == 0u)
            break;
    }

    ecx = ebp;
    --edi;                         /* destination for param copy is buf terminator */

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

    /* Final copy: buf string to param. */
    uint32_t eax = (uint32_t)(uintptr_t)(buf);
    edx = param - (uint32_t)(uintptr_t)(buf);             /* from sub edx, ecx where ecx = buf */
    for (;;)
    {
        uint8_t c = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        xi_st8(XI_PTR(unsigned char *, edx + eax), (uint8_t)(c));
        ++eax;
        if (c == 0u)
            break;
    }
}
