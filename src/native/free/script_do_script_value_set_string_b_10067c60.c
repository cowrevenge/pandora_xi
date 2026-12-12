/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10067c60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_do_script_value_set_string_b_10067c60.h"
#include "script_value_set_string_100679e0.h"

uint32_t script_do_script_value_set_string_b(unsigned char *self, uint32_t arg, uint32_t ebx, uint32_t in_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[1112];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 1072;
const unsigned char *sp0 = pnx_sp0 + (0);
    const unsigned char *frame = pnx_sp0 - (1040);
    const uint32_t buf = (uint32_t)(uintptr_t)(frame) + 0x10u;   /* original buffer is at (uint32_t)(uintptr_t)(pnx_sp0 + (-1024)) */

    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t edi;
    uint32_t ebp;
    uint32_t src;
    uint32_t dst;
    uint32_t len;
    uint32_t n;

    /*
       10067c6f: mov eax, dword ptr [ebx + 4]
       10067c73: sub edx, eax
       10067c75: mov cl, byte ptr [eax]
       10067c77: mov byte ptr [edx + eax], cl
       10067c7a: inc eax
       10067c7b: test cl, cl
       10067c7d: jne 0x10067c75

       Copies the NUL-terminated string at self+4 into buf, including the NUL.
    */
    src = xi_ld32(self + (4));
    eax = src;
    edx = buf - src;

    for (;;)
    {
        uint32_t c = xi_ld8(XI_PTR(unsigned char *, eax) + (0)) & 0xffu;
        xi_st8(XI_PTR(unsigned char *, edx + eax), (uint8_t)(c));
        eax = eax + 1u;
        if (c == 0u)
            break;
    }

    /*
       10067c7f: mov eax, dword ptr [esp + 0x414]
       10067c86: or ecx, 0xffffffff
       10067c89: lea edx, [esp + 0x10]
       10067c8d: mov edi, dword ptr [eax + 4]
       10067c90: xor eax, eax
       10067c92: repne scasb al, byte ptr es:[edi]
       10067c94: not ecx
       10067c96: sub edi, ecx
       10067c98: mov esi, edi
       10067c9a: mov ebp, ecx

       Computes strlen(arg+4) + 1 and leaves esi pointing at that string.
    */
    edi = xi_ld32(XI_PTR(unsigned char *, arg) + (4));
    ecx = 0xFFFFFFFFu;
    eax = 0u;

    for (;;)
    {
        uint32_t c = xi_ld8(XI_PTR(unsigned char *, edi) + (0)) & 0xffu;
        ecx = ecx - 1u;
        edi = edi + 1u;
        if (c == 0u)
            break;
        if (ecx == 0u)
            break;
    }

    ecx = ~ecx;
    edi = edi - ecx;
    esi = edi;
    ebp = ecx;

    /*
       10067c9c: mov edi, edx
       10067c9e: or ecx, 0xffffffff
       10067ca1: repne scasb al, byte ptr es:[edi]
       10067ca3: mov ecx, ebp
       10067ca5: dec edi

       Finds the NUL terminator already present in buf, then positions EDI at that NUL.
    */
    edi = buf;
    ecx = 0xFFFFFFFFu;
    eax = 0u;

    for (;;)
    {
        uint32_t c = xi_ld8(XI_PTR(unsigned char *, edi) + (0)) & 0xffu;
        ecx = ecx - 1u;
        edi = edi + 1u;
        if (c == 0u)
            break;
        if (ecx == 0u)
            break;
    }

    ecx = ebp;
    edi = edi - 1u;

    /*
       10067ca6: shr ecx, 2
       10067ca9: rep movsd dword ptr es:[edi], dword ptr [esi]
       10067cab: mov ecx, ebp
       10067cad: and ecx, 3
       10067cb0: rep movsb byte ptr es:[edi], byte ptr [esi]

       Appends ebp bytes from esi to edi.
    */
    n = ecx >> 2;
    for (; n != 0u; n = n - 1u)
    {
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
        edi = edi + 4u;
        esi = esi + 4u;
    }

    ecx = ebp & 3u;
    for (; ecx != 0u; ecx = ecx - 1u)
    {
        xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0))));
        edi = edi + 1u;
        esi = esi + 1u;
    }

    /*
       10067cb2: lea ecx, [esp + 0x10]
       10067cb6: push ecx
       10067cb7: mov ecx, ebx
       10067cb9: call 0x100679e0

       The original has EDX = buf before the call. FUN_100679e0 may clobber EDX,
       so leave in_edx exactly as the callee leaves it.
    */
    *out_edx = buf;
    (script_value_set_string((unsigned char *)(uintptr_t)(uintptr_t)(self), buf, 0u, (uint32_t)(uintptr_t)(self), edi, edx, esi, edx, &pnx_callee_ecx, &pnx_callee_edx), 0u);

    /*
       10067cbe: pop edi
       10067cbf: pop esi
       10067cc0: mov eax, ebx
       10067cc2: pop ebp
       10067cc3: pop ebx
       10067cc4: add esp, 0x400
       10067cca: ret 4
    */
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
