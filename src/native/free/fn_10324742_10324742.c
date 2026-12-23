/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10324742.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_10324742_10324742.h"

uint32_t fn_10324742(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    ;
    switch (pnx_entry)
    {
    case 0x10324747u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; goto E_10324747;
    case 0x1032474cu: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; goto E_1032474c;
    case 0x10324753u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; goto E_10324753;
    case 0x1032475bu: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; goto E_1032475b;
    case 0x10324762u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; goto E_10324762;
    case 0x1032476au: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; goto E_1032476a;
    case 0x1032476eu: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; goto E_1032476e;
    case 0x10324777u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; goto E_10324777;
    case 0x1032477cu: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; goto E_1032477c;
    case 0x10324788u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; goto E_10324788;
    case 0x1032480bu: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; goto E_1032480b;
    case 0x10324970u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; goto E_10324970;
    case 0x103249a8u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; goto E_103249a8;
    case 0x10010324a4bu: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; goto E_10010324a4b;
    default: break;
    }
E_10324742:
    if ((int8_t)in_ebx < 49) goto L_10324753;
E_10324747:
    if ((int8_t)in_ebx > 57) goto L_10324753;
E_1032474c:
E_10324970:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edi = in_edi - 1u;
    return (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, 0x1032472fu, 0xfu, 3u, (uint32_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(in_edx), 0u));
L_10324753: ;
E_10324753:
    if ((uint8_t)in_ebx != (XI_GLOBAL(uint8_t, 0x103d0240u))) goto L_10324762;
E_1032475b:
E_103249a8:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, 0x1032472fu, 0xfu, 5u, (uint32_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(in_edx), 0u));
L_10324762: ;
E_10324762:
    if ((uint32_t)(int8_t)in_ebx == 0x2bu) goto L_10324788;
E_1032476a:
    if ((uint32_t)(int8_t)in_ebx == 0x2du) goto L_1032477c;
E_1032476e:
    if ((uint32_t)(int8_t)in_ebx - 0x2du != 3u) goto L_10010324a4b;
E_10324777:
E_1032480b:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, 0x1032472fu, 0xfu, (uint32_t)(uintptr_t)(in_edx), (uint32_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(in_edx), 0u));
L_1032477c: ;
E_1032477c:
    xi_st32(XI_PTR(unsigned char *, in_ebp) + (-40), (uint32_t)(0x8000u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, 0x1032472fu, 0xfu, 2u, (uint32_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(in_edx), 0u));
L_10324788: ;
E_10324788:
    t1 = xi_ld32(XI_PTR(unsigned char *, in_ebp) + (-40));
    xi_st32(XI_PTR(unsigned char *, in_ebp) + (-40), (uint32_t)(0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, 0x1032472fu, 0xfu, 2u, (uint32_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(in_edx), 0u));
L_10010324a4b: ;
E_10010324a4b:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, 0x10324a4bu, 0xfu, (uint32_t)(uintptr_t)((uint32_t)(int8_t)in_ebx - 0x30u), (uint32_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(in_edx), 0u));
    return 0u;
}
