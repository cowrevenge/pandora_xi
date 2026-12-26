/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d1060.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkJpeg_YkJpeg_CaptureAndEncode_101d1060.h"
#include "Allocator_Generic_10311bfb.h"
#include "YkCommon_BeginCapture_101cb770.h"
#include "YkJpeg_YkJpeg_EncodeChecked_101d0600.h"
#include "operator_delete_10311bf0.h"

uint32_t YkJpeg_YkJpeg_CaptureAndEncode(struct YkJpeg *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = arg2 * arg3 * 4u;
    *out_eax = t1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = Allocator_Generic(t1, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (t2 == 0u)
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
        pnx_esp = pnx_sp0_src - 0x8u;
        t5 = YkCommon_BeginCapture(0u, esi, arg2, arg3, in_edi, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax));
        t6 = (*out_edx);
        *out_ebx = in_ebx & 0xffffff00u;
        *out_edx = t6;
        pnx_esp = pnx_sp0_src - 0x14u;
        t7 = YkJpeg_YkJpeg_EncodeChecked(XI_CAST(struct YkJpeg *, arg1), arg2, arg3, esi, 0x5au, 0u, 0u, 0u, 0u, ebx, in_edi, 0u, 0u, 0u, 0u, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t8 = (*out_ecx);
        t9 = (*out_edx);
        t10 = operator_delete(esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        eax = t10;
        ebx = (in_ebx & 0xffffff00u) | t7 == 0u;
    }
    *out_ebx = in_ebx;
    return (eax & 0xffffff00u) | (uint8_t)ebx;
    return eax;
}
