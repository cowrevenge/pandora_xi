/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102532e0 */
#define XI_TYPED
#include "FsConfig_fn_102532e0_102532e0.h"

/* not converted yet: XiInfo_write_sys_file */
#ifdef XI_JUDGE32
#include "XiInfo_write_sys_file_10253510.h"
#define XiInfo_write_sys_file(a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12) (XiInfo_write_sys_file)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12))
#else
extern void XiInfo_write_sys_file(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t);
#endif
void FsConfig_fn_102532e0(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uint32_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    void *ecx;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    if (g_10669424 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = g_10669424;
        *out_eax = arg1;
        t1 = (XiInfo_write_sys_file((uintptr_t)ecx, arg1, arg2, arg3, 0u, 0u, 0u, arg2, 0u, out_eax, &pnx_callee_ecx, (uintptr_t)out_edx), (*out_eax));
        t2 = *out_edx;
        eax = t1;
        edx = t2;
    }
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsConfig_fn_102532e0(a0, a1, a2, a3, a4, a5, a6, a7) FsConfig_fn_102532e0((a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (a7))
