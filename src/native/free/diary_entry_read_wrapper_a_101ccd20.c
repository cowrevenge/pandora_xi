/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ccd20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "diary_entry_read_wrapper_a_101ccd20.h"
#include "diary_entry_read_101cc720.h"

uint32_t diary_entry_read_wrapper_a(unsigned char *self, uint32_t arg0, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t old_edi, uint32_t old_esi, uint32_t arg_0x0, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t edi = in_edi;
    uint32_t esi = in_esi;
    uint32_t edx = in_edx;
    /* 101ccd20: mov eax, dword ptr [esp + 4] */
    uint32_t eax = arg0;

    /* 101ccd24: push esi */
    xi_st32(pnx_sp0 + (0), (uint32_t)(xi_ld32(pnx_sp0 + (0)) - (uint32_t)(4u)));
    arg_0x4 = (uint32_t)(old_esi);

    /* 101ccd28: mov esi, ecx */
    *out_esi = (uint32_t)(uintptr_t)(self);

    /*
       101ccd25: push 0
       101ccd27: push eax
       101ccd2a: call 0x101cc720

       The callee is thiscall with ecx = (uint32_t)(uintptr_t)(self) and two stack arguments:
       (eax, 0).  The saved esi remains below those arguments and is left
       on the stack by the callee's ret 8.
    */
    eax = (uint32_t)(uintptr_t)(diary_entry_read(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, 0u, eax, in_ebp, in_ebx, (uint32_t)(uintptr_t)(self), edi, edx, esi, esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    /* 101ccd2f: test eax, eax / 101ccd31: jne 0x101ccd56 */
    if (eax != 0u)
    {
        /* 101ccd56: pop esi */
        *out_esi = arg_0x4;
        xi_st32(pnx_sp0 + (4), (uint32_t)(xi_ld32(pnx_sp0 + (4)) + (uint32_t)(4u)));

        /* 101ccd57: ret 8 */
        return eax;
    }

    /* 101ccd33: add esi, 0x328 */
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x328u);
    /* 101ccd39: push edi */
    xi_st32(pnx_sp0 + (0), (uint32_t)(xi_ld32(pnx_sp0 + (0)) - (uint32_t)(4u)));
    arg_0x4 = (uint32_t)(old_edi);

    /* 101ccd3a: mov edi, esi */
    edi = esi;

    /* 101ccd3c: or ecx, 0xffffffff */
    uint32_t ecx = 0xFFFFFFFFu;

    /* 101ccd3f: repne scasb al, byte ptr es:[edi] */
    const uint8_t al = (uint8_t)eax;
    while (ecx != 0u)
    {
        uint8_t b = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
        uint8_t r = (uint8_t)(al - b);
        edi += 1u;
        ecx -= 1u;
        if (r == 0u)
            break;
    }

    /* 101ccd41: mov edi, dword ptr [esp + 0x10] */
    /*
       At this point the stack is:
         esp + 0x00 : saved edi
         esp + 0x04 : saved esi
         esp + 0x08 : return address
         esp + 0x0c : first stack argument
         esp + 0x10 : second stack argument (destination pointer)
    */
    edi = arg_0x8;

    /* 101ccd45: not ecx */
    ecx = ~ecx;

    /* 101ccd47: mov edx, ecx */
    edx = ecx;

    /* 101ccd49: shr ecx, 2 */
    ecx >>= 2u;

    /* 101ccd4c: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx != 0u)
    {
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
        esi += 4u;
        edi += 4u;
        ecx -= 1u;
    }

    /* 101ccd4e: mov ecx, edx */
    ecx = edx;

    /* 101ccd50: and ecx, 3 */
    ecx &= 3u;

    /* 101ccd53: rep movsb byte ptr es:[edi], byte ptr [esi] */
    while (ecx != 0u)
    {
        xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0))));
        esi += 1u;
        edi += 1u;
        ecx -= 1u;
    }

    /* 101ccd55: pop edi */
    edi = arg_0x4;
    xi_st32(pnx_sp0 + (4), (uint32_t)(xi_ld32(pnx_sp0 + (4)) + (uint32_t)(4u)));

    /* 101ccd56: pop esi */
    esi = arg_0x0;
    xi_st32(pnx_sp0 + (0), (uint32_t)(xi_ld32(pnx_sp0 + (0)) + (uint32_t)(4u)));

    /* Restore callee-saved registers to the values the original leaves. */
    *out_edi = old_edi;
    *out_esi = old_esi;

    /* 101ccd57: ret 8 */
    *out_edx = edx;
    return eax;
    return eax;
}
