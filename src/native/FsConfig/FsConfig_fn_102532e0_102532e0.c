/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102532e0 */
#define XI_TYPED
#include "FsConfig_fn_102532e0_102532e0.h"

/* not converted yet: XiInfo_write_sys_file */
#ifdef XI_JUDGE32
#include "XiInfo_write_sys_file_10253510.h"
#ifdef XI_STACK
#define XiInfo_write_sys_file(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12) ((uintptr_t)(uint32_t)(XiInfo_write_sys_file)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#else
#define XiInfo_write_sys_file(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12) ((uintptr_t)(uint32_t)(XiInfo_write_sys_file)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#endif
#else
extern uintptr_t XiInfo_write_sys_file(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiInfo_write_sys_file(sp, ...) (XiInfo_write_sys_file)(__VA_ARGS__)
#endif
uint32_t FsConfig_fn_102532e0(uint32_t arg1, uintptr_t arg2, uint32_t arg3, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_ecx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    struct o_100108b0_v278 *ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    if (g_10669424 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = g_10669424;
        *out_eax = arg1;
        t1 = ((uint32_t)XiInfo_write_sys_file(-16, (uintptr_t)ecx, arg1, arg2, arg3, 0u, reg_ebx, reg_edi, arg2, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx));
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    *out_edx = edx;
    return eax;
}

#undef XiInfo_write_sys_file

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsConfig_fn_102532e0(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) FsConfig_fn_102532e0((a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
