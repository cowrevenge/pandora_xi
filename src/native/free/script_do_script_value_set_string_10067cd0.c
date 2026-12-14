/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10067cd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_do_script_value_set_string_10067cd0.h"
#include "script_value_set_string_100679e0.h"

uint32_t script_do_script_value_set_string(unsigned char *self, uint32_t param_2, uint32_t eax, uint32_t ebp, uint32_t ebx, uint32_t ecx, uint32_t edi, uint32_t edx, uint32_t esi)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[1096];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 1056;
const unsigned char *buf = pnx_sp0 - (1024);
    /*
       10067cdf: mov eax, dword ptr [ebx + 4]
       10067ce3: sub edx, eax
       10067ce5: mov cl, byte ptr [eax]
       10067ce7: mov byte ptr [edx + eax], cl
       10067cea: inc eax
       10067ceb: test cl, cl
       10067ced: jne 0x10067ce5

       Copy the NUL-terminated string at [self + 4] to buf, including the NUL.
    */
    {
        uint32_t src = xi_ld32(self + (4));
        uint32_t dst = (uint32_t)(uintptr_t)(buf);

        for (;;)
        {
            const uint32_t c = xi_ld8(XI_PTR(unsigned char *, src) + (0));
            xi_st8(XI_PTR(unsigned char *, dst) + (0), (uint8_t)(c));
            ++src;
            ++dst;
            if (c == 0u)
                break;
        }
    }

    /*
       10067cf6: or ecx, 0xffffffff
       10067cf9: xor eax, eax
       10067cff: repne scasb al, byte ptr es:[edi]
       10067d01: not ecx
       10067d03: sub edi, ecx
       10067d05: mov esi, edi
       10067d07: mov ebp, ecx

       repne scasb consumes the matching byte as well, so if param_2 has
       length L characters before its NUL, ecx becomes 0xffffffff - (L + 1)
       and ebp becomes L + 1.
    */
    uint32_t param_len_incl_nul;
    {
        uint32_t edi = param_2;
        uint32_t ecx = 0xFFFFFFFFu;

        while (ecx != 0u)
        {
            const uint32_t c = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
            ++edi;
            --ecx;
            if (c == 0u)
                break;
        }

        param_len_incl_nul = ~ecx;
    }

    /*
       10067d09: mov edi, edx
       10067d0b: or ecx, 0xffffffff
       10067d0e: repne scasb al, byte ptr es:[edi]
       10067d12: dec edi

       Scan buf for its NUL.  Because repne scasb consumes the NUL, edi is
       then one past the NUL; dec edi points at the NUL, where param_2 is
       appended.
    */
    uint32_t dst;
    {
        uint32_t edi = (uint32_t)(uintptr_t)(buf);
        uint32_t ecx = 0xFFFFFFFFu;

        while (ecx != 0u)
        {
            const uint32_t c = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
            ++edi;
            --ecx;
            if (c == 0u)
                break;
        }

        dst = edi - 1u;
    }

    /*
       10067d10: mov ecx, ebp
       10067d13: shr ecx, 2
       10067d16: rep movsd dword ptr es:[edi], dword ptr [esi]
    */
    {
        uint32_t n = param_len_incl_nul >> 2;
        uint32_t src = param_2;

        while (n != 0u)
        {
            xi_st32(XI_PTR(unsigned char *, dst) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, src) + (0))));
            dst += 4u;
            src += 4u;
            --n;
        }
    }

    /*
       10067d18: mov ecx, ebp
       10067d1e: and ecx, 3
       10067d22: rep movsb byte ptr es:[edi], byte ptr [esi]
    */
    {
        uint32_t n = param_len_incl_nul & 3u;
        uint32_t src = param_2 + ((param_len_incl_nul >> 2) * 4u);

        while (n != 0u)
        {
            xi_st8(XI_PTR(unsigned char *, dst) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, src) + (0))));
            ++dst;
            ++src;
            --n;
        }
    }

    /*
       10067d21: push eax
       10067d24: mov ecx, ebx
       10067d26: call 0x100679e0

       ecx = (uint32_t)(uintptr_t)(self), one stack argument = (uint32_t)(uintptr_t)(buf), callee pops the argument.
    */
    (script_value_set_string((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(buf), 0u, (uint32_t)(uintptr_t)(self), edi, 0u, 0u, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);

    /*
       10067d2d: mov eax, ebx
    */
    return (uint32_t)(uintptr_t)(self);
    return 0u;
}
