/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10314d45.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_vsnprintf_10314d45_10314d45.h"
#include "free_output_10318c9e_10318c9e.h"

uint32_t free_vsnprintf_10314d45(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t eax, uint32_t ebp, uint32_t ecx, uint32_t edx, uint32_t edx_after_first_call, uint32_t esi, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_sf, uint32_t in_zf, uint32_t result, uint32_t saved_ebp, uint32_t saved_esi, uint32_t *out_ebp, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[112];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 72;
/*
       Original frame:
         push ebp                 esp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))
         mov ebp, esp             ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))
         sub esp, 0x20            esp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))
         push esi                 esp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))

       Therefore:
         [ebp - 0x20] = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))
         [ebp - 0x1c] = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))
         [ebp - 0x18] = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))
         [ebp - 0x14] = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))

       Only [ebp - 0x20] escapes to callees, but reserve the whole original local area
       to keep the callee-visible stack address exact.
    */
    const unsigned char *frame = pnx_sp0 + (-40);
    /* frame is expected to be (uint32_t)(uintptr_t)(pnx_sp0 + (-40)). */
    const uint32_t local_20 = (uint32_t)(uintptr_t)(frame) + 0x04u;  /* [ebp - 0x20] = (uint32_t)(uintptr_t)(pnx_sp0 + (-36)) */
    const uint32_t local_1c = (uint32_t)(uintptr_t)(frame) + 0x08u;  /* [ebp - 0x1c] = (uint32_t)(uintptr_t)(pnx_sp0 + (-32)) */
    const uint32_t local_18 = (uint32_t)(uintptr_t)(frame) + 0x0cu;  /* [ebp - 0x18] = (uint32_t)(uintptr_t)(pnx_sp0 + (-28)) */
    const uint32_t local_14 = (uint32_t)(uintptr_t)(frame) + 0x10u;  /* [ebp - 0x14] = (uint32_t)(uintptr_t)(pnx_sp0 + (-24)) */

    /* 10314d4b: mov eax, [ebp + 8] */
    /* 10314d52: mov [ebp - 0x18], eax */
    /* 10314d55: mov [ebp - 0x20], eax */
    xi_st32(XI_PTR(unsigned char *, local_18) + (0), (uint32_t)(arg0));
    xi_st32(XI_PTR(unsigned char *, local_20) + (0), (uint32_t)(arg0));

    /* 10314d58: mov eax, [ebp + 0xc] */
    /* 10314d5e: mov [ebp - 0x1c], eax */
    xi_st32(XI_PTR(unsigned char *, local_1c) + (0), (uint32_t)(arg1));

    /* 10314d64: mov dword ptr [ebp - 0x14], 0x42 */
    xi_st32(XI_PTR(unsigned char *, local_14) + (0), (uint32_t)(0x42u));

    /*
       10314d4f: push [ebp + 0x14]  -> arg3
       10314d5b: push [ebp + 0x10]  -> arg2
       10314d6b: push eax           -> &local_20
       call 0x10318c9e
       add esp, 0xc

       Cdecl source order is last pushed first:
         FUN_10318c9e(&local_20, arg2, arg3)
    */
    free_output_10318c9e(0u, local_20, arg2, arg3, in_ebx, in_ecx, in_edi, in_edx, in_esi, in_sf, in_zf, in_ebx, in_edi, in_edx, in_esi, arg2, arg3, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);

    /* 10314d77: mov esi, eax */

    /* 10314d74: dec dword ptr [ebp - 0x1c] */
    const uint32_t old_count = xi_ld32(XI_PTR(unsigned char *, local_1c) + (0));
    const uint32_t new_count = old_count - 1u;
    xi_st32(XI_PTR(unsigned char *, local_1c) + (0), (uint32_t)(new_count));

    /*
       10314d79: js 0x10314d83
       js uses SF from dec, i.e. signed test on new_count.
    */
    if ((int32_t)new_count < 0)
    {
        /*
           10314d83: lea eax, [ebp - 0x20]
           10314d86: push eax
           10314d87: push 0
           10314d89: call 0x10318b86
           10314d8e: pop ecx
           10314d8f: pop ecx

           Cdecl source order:
             FUN_10318b86(0, &local_20)
        */
        ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10318b86u)(0u, local_20);

        /*
           edx is whatever the second call left there.
           ecx is not compared here; the original only pops it twice.
        */
    }
    else
    {
        /*
           10314d7b: mov eax, [ebp - 0x20]
           10314d7e: and byte ptr [eax], 0

           Read the pointer after FUN_10318c9e may have modified local_20.
           and [eax], 0 is equivalent to storing zero into that byte.
        */
        const uint32_t ptr = xi_ld32(XI_PTR(unsigned char *, local_20) + (0));
        xi_st8(XI_PTR(unsigned char *, ptr) + (0), (uint8_t)(0u));

        /* No second call, so preserve edx from after the first call. */
        *out_edx = edx_after_first_call;
    }

    /* 10314d90: mov eax, esi */
    /* 10314d92: pop esi */
    /* 10314d93: leave */
    *out_esi = saved_esi;
    *out_ebp = saved_ebp;

    return result;
    return 0u;
}
