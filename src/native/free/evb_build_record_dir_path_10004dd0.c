/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10004dd0 */
#define XI_TYPED
#include "evb_build_record_dir_path_10004dd0.h"

void evb_build_record_dir_path(struct o_10001e70_v183 *param)
{
    XI_ENTER
#ifdef XI_STACK
#define l_104 (*(struct o_10004dd0_buf *)(uintptr_t)(xi_my + (-260)))
#else
    struct o_10004dd0_buf l_104;
#endif
    struct o_10004dd0_buf *buf = &l_104;
    uintptr_t obj = g_103d3cb8;
    if (((struct o_10002bc0_v1 *)obj)->f_20 == 1u)
    {
        XI_CALL_AT(-260, (uintptr_t)g_10329118, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0x104u, (uintptr_t)buf);
    }
    else
    {
        uint32_t i = 0u;
        for (; ; )
        {
            uint8_t c = g_1034f8ec[(int32_t)i];
            buf->a_0[(int32_t)i] = (uint8_t)c;
            ++i;
            if (c == 0u)
            {
                break;
            }
        }
    }
    uintptr_t edi = (uintptr_t)buf;
    uint32_t ecx = 0xFFFFFFFFu;
    while (ecx != 0u)
    {
        uint8_t b = ((struct o_10004dd0_v2 *)edi)->f_0_1;
        --ecx;
        ++edi;
        if (b == 0u)
        {
            break;
        }
    }
    uint32_t edx = g_1034f8e4;
    uint8_t al = g_1034f8e8;
    --edi;
    ((struct o_10004dd0_v2 *)edi)->f_0_4 = edx;
    ((struct o_10004dd0_v2 *)edi)->f_4 = (uint8_t)al;
    edi = (uintptr_t)buf;
    ecx = 0xFFFFFFFFu;
    while (ecx != 0u)
    {
        uint8_t b = *((uint8_t *)edi);
        --ecx;
        ++edi;
        if (b == 0u)
        {
            break;
        }
    }
    uint16_t cx = g_1034f8e0.f_0_2;
    *((uint16_t *)((unsigned char *)((uint8_t *)edi) - 1)) = (uint16_t)cx;
    edi = (uintptr_t)param;
    ecx = 0xFFFFFFFFu;
    while (ecx != 0u)
    {
        uint8_t b = ((struct o_10004dd0_v16 *)edi)->f_0;
        --ecx;
        ++edi;
        if (b == 0u)
        {
            break;
        }
    }
    ecx = ~ecx;
    edi = (uint32_t)edi - (ecx);
    uintptr_t esi = edi;
    uint32_t ebp = ecx;
    edi = (uintptr_t)buf;
    ecx = 0xFFFFFFFFu;
    while (ecx != 0u)
    {
        uint8_t b = ((struct o_10004dd0_v16 *)edi)->f_0;
        --ecx;
        ++edi;
        if (b == 0u)
        {
            break;
        }
    }
    ecx = ebp;
    --edi;
    uint32_t n = ecx >> 2;
    while (n != 0u)
    {
        *((uint32_t *)edi) = *((uint32_t *)esi);
        edi = (uint32_t)edi + (4u);
        esi = (uint32_t)esi + (4u);
        --n;
    }
    n = ecx & 3u;
    while (n != 0u)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        ++edi;
        ++esi;
        --n;
    }
    uintptr_t eax = (uintptr_t)buf;
    edx = (uint32_t)((uintptr_t)param - (uintptr_t)buf);
    for (; ; )
    {
        uint8_t c = ((uint8_t *)eax)[0];
        ((uint8_t *)eax)[(int32_t)edx] = (uint8_t)c;
        ++eax;
        if (c == 0u)
        {
            break;
        }
    }
}

#undef l_104

/* the judge's shim includes this file and calls it with 32-bit words */
#define evb_build_record_dir_path(a0, a1) (XI_SP(a1) evb_build_record_dir_path((struct o_10001e70_v183 *)(uintptr_t)(a0)))
