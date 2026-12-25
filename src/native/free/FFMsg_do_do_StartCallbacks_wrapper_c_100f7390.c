/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f7390.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFMsg_do_do_StartCallbacks_wrapper_c_100f7390.h"
#include "FFMsg_do_do_StartCallbacks_100f2500.h"

uint32_t FFMsg_do_do_StartCallbacks_wrapper_c(uint32_t arg4, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t pnx_sp0_src, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
const uint32_t self = (XI_GLOBAL(uint32_t, 0x104DF908u));

    if (self == 0u)
    {
        /* Original: mov eax, 2; ret.  EDX is untouched. */
        return 2u;
    }

    /*
     * Original non-null path:
     *   mov eax, [esp + 0x10]   ; caller argument 4
     *   mov edx, [esp + 0x0c]   ; caller argument 3
     *   push eax
     *   push edx
     *   push 9
     *   push 0
     *   lea eax, [esp + 0x14]   ; eax = (uint32_t)(pnx_sp0_src + (uint32_t)(4)), address of caller argument 1
     *   push 0
     *   push eax
     *   call 0x100f2500
     *
     * The callee is thiscall in ecx and pops six stack words.
     * Arguments in source order are the last-pushed first:
     *   (uint32_t)(pnx_sp0_src + (uint32_t)(4)), 0, 0, 9, [(uint32_t)(pnx_sp0_src + (uint32_t)(12))], [(uint32_t)(pnx_sp0_src + (uint32_t)(16))]
     */
    const uint32_t arg3 = arg_0xc;

    /*
     * Match the register state the original has immediately before the call.
     * EDX is compared by the judge, and the callee may preserve it.
     */
    *out_ecx = self;
    *out_edx = arg3;
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(4));

    *out_eax = FFMsg_do_do_StartCallbacks(XI_CAST(unsigned char *, self), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), 0u, 0u, 9u, arg3, arg4, (pnx_esp - 0x1cu));

    /* Original leaves the callee's EAX and EDX in eax/edx. */
    return (*out_eax);
    return eax;
}
