/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102afc30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqParserReadBool_102afc30.h"
#include "sqParserIsDelimiter_102afbc0.h"
#include "sqScript_TokenEquals_1028a170.h"

uint32_t sqParserReadBool(uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_ecx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
/*
      Original stack:
        [(uint32_t)(pnx_sp0_src + (uint32_t)(0))]      = return address
        [(uint32_t)(pnx_sp0_src + (uint32_t)(4))]  = stack argument (byte pointer)

      Prologue:
        push ecx          ; esp = (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), [esp] = original ecx
        lea eax, [esp]    ; eax = address of that ecx slot
        push esi          ; esp = (uint32_t)(pnx_sp0_src + (uint32_t)(-8))
        push eax          ; esp = (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), [esp] = address of ecx slot
        call FUN_102afbc0 ; param_1 = address of ecx slot
        add esp, 4        ; esp = (uint32_t)(pnx_sp0_src + (uint32_t)(-8))

      The callee may write through the pointer to the ecx slot.  Later:
        mov esi, [esp + 4]  ; reads that same slot.

      We need that slot to live in guest memory at the same address the
      original used, because FUN_102afbc0 receives its address.
    */
    const unsigned char *ecx_slot = pnx_sp0 + (-4);
    const uint32_t arg1     = arg_0x4;

    /* Seed the simulated "push ecx" slot. */
    xi_st32(pnx_sp0 + (-4), (uint32_t)((*out_ecx)));

    /*
      Before call 0x102afbc0, original esp is (uint32_t)(pnx_sp0_src + (uint32_t)(-12)).
      cow_cdecl will push the one argument itself, so start it at the
      original pre-push esp.
    */
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    const uint32_t first = sqParserIsDelimiter((uint32_t)(uintptr_t)(ecx_slot), 0u, (pnx_sp0_src - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx));

    /* Original: add esp, 4 after the call. */
    pnx_esp = pnx_sp0_src - 0x8u;

    /* test al, al / je 0x102afca7 */
    if ((first & 0xFFu) == 0u)
    {
        /* xor al, al; preserve upper 24 bits of eax. */
        return first & 0xFFFFFF00u;
    }

    /* mov esi, dword ptr [esp + 4] */
    const uint32_t esi = xi_ld32(pnx_sp0 + (-4));

    /*
      Each FUN_1028a170 call is:
        push string
        push esi
        call FUN_1028a170
        add esp, 8

      In cdecl source order: first argument is esi, second is the string.
    */

    pnx_esp = pnx_sp0_src - 0x8u;
    uint32_t r = sqScript_TokenEquals(XI_CAST(unsigned char *, (*out_ecx)), 0x103bd9e0u, 0x103bd9e0u, 0u, 0u, (pnx_esp - 0xcu), esi, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx);
    pnx_esp = pnx_sp0_src - 0x8u;

    if (r == 0u)
    {
        /*
          102afc9b:
            mov edx, [esp + 0xc]   ; stack argument
            or al, 0xff
            pop esi
            mov byte [edx], 0
            pop ecx
            ret
        */
        xi_st8(XI_PTR(unsigned char *, arg1) + (0), (uint8_t)(0u));
        return first | 0xFFu;
    }

    pnx_esp = pnx_sp0_src - 0x8u;
    r = sqScript_TokenEquals(XI_CAST(unsigned char *, (*out_ecx)), 0x10353b90u, 0x10353b90u, 0u, 0u, (pnx_esp - 0xcu), esi, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx);
    pnx_esp = pnx_sp0_src - 0x8u;

    if (r == 0u)
    {
        xi_st8(XI_PTR(unsigned char *, arg1) + (0), (uint8_t)(0u));
        return first | 0xFFu;
    }

    pnx_esp = pnx_sp0_src - 0x8u;
    r = sqScript_TokenEquals(XI_CAST(unsigned char *, (*out_ecx)), 0x103bd9e8u, 0x103bd9e8u, 0u, 0u, (pnx_esp - 0xcu), esi, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx);
    pnx_esp = pnx_sp0_src - 0x8u;

    if (r == 0u)
    {
        /*
          102afc8f:
            mov ecx, [esp + 0xc]   ; stack argument
            or al, 0xff
            pop esi
            mov byte [ecx], 0xff
            pop ecx
            ret
        */
        xi_st8(XI_PTR(unsigned char *, arg1) + (0), (uint8_t)(0xFFu));
        return first | 0xFFu;
    }

    pnx_esp = pnx_sp0_src - 0x8u;
    r = sqScript_TokenEquals(XI_CAST(unsigned char *, (*out_ecx)), 0x10354010u, 0x10354010u, 0u, 0u, (pnx_esp - 0xcu), esi, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx);
    pnx_esp = pnx_sp0_src - 0x8u;

    if (r != 0u)
    {
        /*
          102afca7:
            xor al, al
            pop esi
            pop ecx
            ret
        */
        return r & 0xFFFFFF00u;
    }

    /* Fall through to the 0xff store path. */
    xi_st8(XI_PTR(unsigned char *, arg1) + (0), (uint8_t)(0xFFu));
    return first | 0xFFu;
    return eax;
}
