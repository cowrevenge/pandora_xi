/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a9f10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqVtx_ClearEntries_102a9f10.h"
#include "sqVtxAllocateField_102a99a0.h"

void SqVtx_ClearEntries(unsigned char *self, uint32_t eax, uint32_t ecx, uint32_t edi, uint32_t edx, uint32_t esi, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edi, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t param_1 = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
/* Emulate the original pushes so that callees / later stores can observe
       and modify the same stack locations, and so the final pops return;
    const unsigned char *edi_slot = pnx_sp0 + (-8);
    /* push esi */
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));

    /* mov esi, dword ptr [esp + 8]  (with esp = (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), this is [(uint32_t)(pnx_sp0_src + (uint32_t)(4))]) */
    *out_esi = (uint32_t)(uintptr_t)(self);

    /* push edi */
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi));

    /* xor edi, edi */
    *out_edi = 0u;

    /* Current esp after the two pushes. */
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

    /* cmp dword ptr [esi + 0x58], edi / jne */
    if (xi_ld32(XI_PTR(unsigned char *, in_esi) + (88)) == 0u)
    {
        /*
           push 3
           push 1
           push esi
           call 0x102a99a0
           add esp, 0xc

           cow_cdecl receives arguments in source order:
             param_1 = esi, param_2 = 1, param_3 = 3
        */
        (sqVtxAllocateField(in_esi, 1u, 3u, 0u, (pnx_sp0_src - 0x18u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);

        /* add esp, 0xc: restore esp to the position after the two saved pushes. */
        pnx_esp = pnx_sp0_src - 0x8u;
    }

    /*
       mov edx, dword ptr [esi + 0x14]
       mov eax, dword ptr [esi + 0x58]
       xor ecx, ecx
       cmp edx, edi
       jle done

       edi is zero. jle is signed.
    */
    int32_t count = (int32_t)xi_ld32(XI_PTR(unsigned char *, in_esi) + (20));
    uint32_t base = xi_ld32(XI_PTR(unsigned char *, in_esi) + (88));

    if (count > 0)
    {
        /* add eax, 8 */
        uint32_t p = base + 8u;
        uint32_t ecx = 0u;

        do
        {
            /* mov dword ptr [eax - 8], edi */
            xi_st32(XI_PTR(unsigned char *, p) + (-8), (uint32_t)(0u));

            /* mov dword ptr [eax - 4], edi */
            xi_st32(XI_PTR(unsigned char *, p) + (-4), (uint32_t)(0u));

            /* mov dword ptr [eax], edi */
            xi_st32(XI_PTR(unsigned char *, p) + (0), (uint32_t)(0u));

            /* mov edx, dword ptr [esi + 0x14] */
            count = (int32_t)xi_ld32(XI_PTR(unsigned char *, in_esi) + (20));

            /* inc ecx */
            ++ecx;

            /* add eax, 0xc */
            p += 12u;

            /* cmp ecx, edx / jl */
        } while ((int32_t)ecx < count);
    }

    /*
       pop edi
       pop esi
       ret

       The values are read from the stack slots that were pushed, not from
       saved local copies, because callees or stores may have overwritten them.
    */
    *out_edi = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    pnx_esp = pnx_sp0_src - 0x8u;
    /* (closed by tools/nativeize.py: a rewrite removed the end of this vendor comment) */

}
