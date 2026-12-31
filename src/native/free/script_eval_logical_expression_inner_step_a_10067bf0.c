/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10067bf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_eval_logical_expression_inner_step_a_10067bf0.h"
#include "script_eval_logical_expression_inner_step_a_shared_step_10067990.h"

uint32_t script_eval_logical_expression_inner_step_a(unsigned char *self, uint32_t arg0, uint32_t arg1, uint32_t eax, uint32_t ebx, uint32_t ecx, uint32_t edi, uint32_t edx, uint32_t esi, uint32_t pnx_sp0_src)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x400u;
/*
       Original stack layout at entry:
         [(uint32_t)(pnx_sp0_src + (uint32_t)(0))]      = return address
         [(uint32_t)(pnx_sp0_src + (uint32_t)(4))]  = arg0
         [(uint32_t)(pnx_sp0_src + (uint32_t)(8))]  = arg1

       The original does:
         lea edx, [esp - 0x400]
         sub esp, 0x400
       so the copied buffer starts at (uint32_t)(pnx_sp0_src + (uint32_t)(-1024)) and is passed to the callee.
    */
    const unsigned char *buf = pnx_sp0 - (1024);
    const uint32_t buf_base = (uint32_t)(uintptr_t)(buf);

    /*
       10067bf0: mov eax, dword ptr [ecx + 4]
       10067c02: mov cl, byte ptr [eax]
       10067c04: mov byte ptr [edx + eax], cl
       10067c07: inc eax
       10067c08: test cl, cl
       10067c0a: jne 0x10067c02

       This is a strcpy of *(char **)(self + 4) into buf_base, including the NUL.
    */
    {
        uint32_t src = xi_ld32(self + (4));
        uint32_t dst = buf_base;

        for (;;)
        {
            uint32_t c = xi_ld8(XI_PTR(unsigned char *, src) + (0));
            xi_st8(XI_PTR(unsigned char *, dst) + (0), (uint8_t)(c));
            ++src;
            ++dst;

            if ((c & 0xffu) == 0u)
                break;
        }
    }

    /*
       10067c0f: mov edi, dword ptr [esp + 0x414]
       10067c16: or ecx, 0xffffffff
       10067c19: xor eax, eax
       10067c1b: repne scasb al, byte ptr es:[edi]
       10067c1d: not ecx
       10067c1f: sub edi, ecx
       10067c27: mov ebx, ecx

       ebx = strlen(arg1) + 1, i.e. the number of bytes to append, including NUL.
    */
    uint32_t len1 = 0u;
    {
        uint32_t p = arg1;

        for (;;)
        {
            uint32_t c = xi_ld8(XI_PTR(unsigned char *, p) + (0));
            ++len1;
            ++p;

            if ((c & 0xffu) == 0u)
                break;
        }
    }

    /*
       10067c21: lea edx, [esp + 0xc]
       10067c25: mov esi, edi
       10067c27: mov ebx, ecx
       10067c29: mov edi, edx
       10067c2b: or ecx, 0xffffffff
       10067c2e: repne scasb al, byte ptr es:[edi]
       10067c30: mov ecx, ebx
       10067c32: dec edi

       edi is now buf_base + strlen(buf_base), the NUL position of the first string.
       The following rep movsd / rep movsb copy len1 bytes from arg1 to that position.
    */
    uint32_t dst = buf_base;
    {
        for (;;)
        {
            uint32_t c = xi_ld8(XI_PTR(unsigned char *, dst) + (0));
            ++dst;

            if ((c & 0xffu) == 0u)
                break;
        }

        /*
           The scasb above leaves dst one past the NUL.
           Original dec edi puts the copy destination on the NUL itself.
        */
        --dst;
    }

    {
        uint32_t src = arg1;
        uint32_t n = len1;

        /*
           10067c33: shr ecx, 2
           10067c36: rep movsd dword ptr es:[edi], dword ptr [esi]
           10067c38: mov ecx, ebx
           10067c3e: and ecx, 3
           10067c42: rep movsb byte ptr es:[edi], byte ptr [esi]

           Preserve the original dword-then-byte copy order.
        */
        uint32_t dword_count = n >> 2;
        while (dword_count != 0u)
        {
            xi_st32(XI_PTR(unsigned char *, dst) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, src) + (0))));
            dst += 4u;
            src += 4u;
            --dword_count;
        }

        uint32_t byte_count = n & 3u;
        while (byte_count != 0u)
        {
            xi_st8(XI_PTR(unsigned char *, dst) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, src) + (0))));
            ++dst;
            ++src;
            --byte_count;
        }
    }

    /*
       10067c44: mov esi, dword ptr [esp + 0x414]
       10067c4b: mov ecx, esi
       10067c4d: call 0x10067990

       At this point the original has pushed the buffer address, so the callee is:
         thiscall FUN_10067990(this = arg0, char *param = buf_base)
       and it pops its one stack argument itself.
    */
    script_eval_logical_expression_inner_step_a_shared_step(XI_CAST(unsigned char *, arg0), buf_base, 0u, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x414u));

    /*
       10067c52: mov eax, esi
       esi was arg0.
    */
    return arg0;
    return 0u;
}
