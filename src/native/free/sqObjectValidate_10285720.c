/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10285720.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqObjectValidate_10285720.h"
#include "sq_debug_printf_102858b0.h"

uint32_t sqObjectValidate(uint32_t param, uint32_t saved_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_esi)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t esi = param;
    uint32_t eax = xi_ld32(XI_PTR(unsigned char *, esi) + (8));

    if (eax != 0u)
    {
        /*
         * Original:
         *   push esi                 ; save, esp = (uint32_t)(pnx_sp0_src + (uint32_t)(-4))
         *   push esi                 ; argument, esp = (uint32_t)(pnx_sp0_src + (uint32_t)(-8))
         *   call eax                 ; return address, esp = (uint32_t)(pnx_sp0_src + (uint32_t)(-12))
         *   add esp, 4               ; caller pops argument, esp = (uint32_t)(pnx_sp0_src + (uint32_t)(-4))
         *   pop esi                  ; esp = (uint32_t)(pnx_sp0_src + (uint32_t)(0))
         *   ret
         *
         * cow_cdecl pushes its own argument and return address from (uint32_t)(pnx_sp0_src + (uint32_t)(0)).
         * Therefore start it at the post-save-push stack pointer.
         */
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));

        pnx_esp = pnx_sp0_src - 0x0u;
        *out_esi = saved_esi;
        return (*out_eax);
    }

    /*
     * Original error path:
     *   push esi                     ; save, esp = (uint32_t)(pnx_sp0_src + (uint32_t)(-4))
     *   push 0x25
     *   push 0x103b7c6c
     *   push 0x103b379c
     *   call 0x102858b0
     *   mov eax, [esi]
     *   push eax
     *   push esi
     *   push 0x103b7c34
     *   call 0x102858b0
     *   add esp, 0x18
     *   xor al, al
     *   pop esi
     *   ret
     *
     * The first call's arguments remain on the stack until after the second
     * call, so the second callee sees a stack pointer 16 bytes lower than if
     * both calls were issued independently from (uint32_t)(pnx_sp0_src + (uint32_t)(0)).
     */

    /* Before first call: esp = (uint32_t)(pnx_sp0_src + (uint32_t)(-4)) (saved esi). cow_cdecl adds 3 args + ret. */
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_eax = sq_debug_printf(0x103b379cu, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, &pnx_callee_edx);

    /*
     * After the original first call, esp is (uint32_t)(pnx_sp0_src + (uint32_t)(-16)) because the three pushed
     * arguments are still live. cow_cdecl has already popped them, so restore
     * that stack depth before issuing the second call.
     */
    pnx_esp = pnx_sp0_src - 0x10u;

    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));

    /* Before second call: cow_cdecl adds 3 args + ret from (uint32_t)(pnx_sp0_src + (uint32_t)(-16)). */
    *out_eax = sq_debug_printf(0x103b7c34u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, &pnx_callee_edx);

    /*
     * Original add esp, 0x18 after the second call:
     *   after call: esp = (uint32_t)(pnx_sp0_src + (uint32_t)(-28))
     *   add esp, 24: esp = (uint32_t)(pnx_sp0_src + (uint32_t)(-4))
     *
     * cow_cdecl has already popped its own 12 bytes, so set the stack pointer
     * to the value just before the final pop esi.
     */
    pnx_esp = pnx_sp0_src - 0x4u;

    /* xor al, al: clear only the low byte of the second call's return value. */
    eax = (*out_eax) & 0xFFFFFF00u;

    pnx_esp = pnx_sp0_src - 0x0u;
    *out_esi = saved_esi;
    return eax;
    return eax;
}
