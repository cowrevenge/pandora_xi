/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d1060 */
#define XI_TYPED
#include "YkJpeg_YkJpeg_CaptureAndEncode_101d1060.h"
#include "Allocator_Generic_10311bfb.h"
#include "YkCommon_BeginCapture_101cb770.h"
#include "YkJpeg_YkJpeg_EncodeChecked_101d0600.h"
#include "operator_delete_10311bf0.h"

uint32_t YkJpeg_YkJpeg_CaptureAndEncode(void *self, struct x_YkJpeg *arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    t1 = ((uint32_t)arg2 * (uint32_t)arg3) * 4u;
    *out_eax = t1;
    t2 = (XI_AT(-24) Allocator_Generic(XI_ROOM(t1), out_eax, out_ecx, out_edx));
    t3 = (uint32_t)(*out_ecx);
    t4 = (*out_edx);
    if (t2 == 0)
    {
        eax = t2;
        ebx = in_ebx & 0xffffff00u;
    }
    else
    {
        eax = t2;
        ecx = t3;
        edx = t4;
        esi = t2;
        *out_eax = eax;
        *out_edx = edx;
        t5 = (XI_AT(-36) YkCommon_BeginCapture(0u, esi, arg2, arg3, in_edi, esi, out_eax));
        t6 = (*out_edx);
        *out_ebx = in_ebx & 0xffffff00u;
        *out_edx = t6;
        t7 = (XI_AT(-36) YkJpeg_YkJpeg_EncodeChecked(arg1, 0x5au, arg2, arg3, (struct o_10001e70_v183 *)esi, 0u, 0u, 0u, 0u, ebx, in_edi, 0u, 0u, 0u, 0u, out_eax, out_edx));
        t8 = (uint32_t)(*out_ecx);
        t9 = (*out_edx);
        t10 = (XI_AT(-24) operator_delete(esi, out_eax, out_ecx));
        eax = t10;
        ebx = (in_ebx & 0xffffff00u) | (t7 == 0u);
    }
    *out_ebx = in_ebx;
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)ebx);
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkJpeg_YkJpeg_CaptureAndEncode(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a8) YkJpeg_YkJpeg_CaptureAndEncode((void *)(uintptr_t)(a0), (struct x_YkJpeg *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
