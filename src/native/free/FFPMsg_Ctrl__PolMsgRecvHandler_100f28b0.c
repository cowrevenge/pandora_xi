/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f28b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFPMsg_Ctrl__PolMsgRecvHandler_100f28b0.h"
#include "FFPMsg_Ctrl_StartRecvProc_100f27e0.h"

uint32_t FFPMsg_Ctrl__PolMsgRecvHandler(uint32_t global, uint32_t arg0, uint32_t arg1, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
if (global == 0u)
    {
        /* Original did not write eax or edx on this path. */
        return (*out_eax);
    }

    if (arg0 != 0u)
    {
        /* Original did not write edx on this path. */
        return arg0;
    }

    /*
     * Original:
     *   mov eax, [esp + 8]
     *   push eax
     *   call 0x100f27e0
     *   ret
     *
     * ecx has already been loaded with the global value by the original, and the
     * callee is described as __thiscall with one stack argument popped by the callee.
     */
    *out_eax = (FFPMsg_Ctrl_StartRecvProc(0u, XI_CAST(unsigned char *, global), arg1, in_af, in_cf, in_df, in_ebp, in_ebx, in_edi, in_esi, in_of, in_pf, in_sf, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);

    /* eax and edx are whatever the callee left behind. */
    return (*out_eax);
    return 0u;
}
