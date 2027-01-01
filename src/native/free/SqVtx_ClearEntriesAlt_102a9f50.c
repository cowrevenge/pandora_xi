/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a9f50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqVtx_ClearEntriesAlt_102a9f50.h"
#include "sqVtxAllocateField_102a99a0.h"

void SqVtx_ClearEntriesAlt(unsigned char *self, uint32_t edi, uint32_t entry_ebp, uint32_t entry_ebx, uint32_t entry_edi, uint32_t entry_esi, uint32_t esi, uint32_t pnx_sp0_src, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t esp = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
/* Emulate:
         push esi
         mov  esi, [esp+8]
         push edi
       so the original's later pop esi/pop edi read the saved slots, which
       may be overwritten by the callee or by the zeroing loop.
    */
    xi_st32(pnx_sp0 + (-4), (uint32_t)(entry_esi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(entry_edi));

    if (xi_ld32(self + (100)) == 0u)
    {
        /* At the call site, original has:
             esp = (uint32_t)(pnx_sp0_src + (uint32_t)(-8))
             [(uint32_t)(pnx_sp0_src + (uint32_t)(-4))] = saved esi
             [(uint32_t)(pnx_sp0_src + (uint32_t)(-8))] = saved edi
             esi = (uint32_t)(uintptr_t)(self)
             edi = 0
           and then pushes 3, 4, esi before calling.
        */
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        *out_esi = (uint32_t)(uintptr_t)(self);
        *out_edi = 0u;

        (sqVtxAllocateField((uint32_t)(uintptr_t)(self), 4u, 3u, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);

        /* The caller pops the three arguments. */
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    }

    uint32_t count = xi_ld32(self + (20));
    uint32_t base = xi_ld32(self + (100));
    uint32_t i = 0u;

    if ((int32_t)count > 0)
    {
        uint32_t p = base + 8u;

        do
        {
            xi_st32(XI_PTR(unsigned char *, p) + (-8), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, p) + (-4), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, p) + (0), (uint32_t)(0u));

            /* The original reloads the count from memory each iteration. */
            count = xi_ld32(self + (20));
            ++i;
            p += 12u;
        } while ((int32_t)i < (int32_t)count);
    }

    /* Emulate:
         pop edi
         pop esi
       using the stack slots, not the entry register values, because the
       callee or the zeroing loop may have changed those slots.
    */
    *out_edi = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_ebx = entry_ebx;
    *out_ebp = entry_ebp;
}
