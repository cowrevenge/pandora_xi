/* std_string_Copy_inner_step_1025552b: written from the vendor text */
#include "xi_native.h"
#include "std_string_Copy_inner_step_1025552b.h"
#include "operator_delete_10311bf0.h"

void std_string_Copy_inner_step_1025552b(uint32_t self, uint32_t in_edx, uint32_t in_ebx, uint32_t in_esi, uint32_t in_ebp, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t in_df, uint32_t in_fs_base, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_ebx, uint32_t *out_esi, uint32_t *out_edi, uint32_t *out_ebp)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t sp2;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    xi_st32(XI_PTR(unsigned char *, in_ebp - 4u), (uint32_t)(0xffffffffu));
    if (xi_ld32(XI_PTR(unsigned char *, in_ebx + 8u)) == 0u)
    {
        ecx = self;
        edx = in_edx;
        esi = in_esi;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, in_ebx + 8u));
        if (eax > in_esi)
        {
            eax = in_esi;
        }
        t1 = xi_ld32(XI_PTR(unsigned char *, in_ebp - 0x1cu));
        t2 = xi_ld32(XI_PTR(unsigned char *, in_ebx + 4u));
        esi = t2;
        edi = t1 + 1u;
        ecx = eax >> 2u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        ecx = eax & 3u;
        while (ecx) { xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
        edx = t1;
        esi = xi_ld32(XI_PTR(unsigned char *, in_ebp - 0x18u));
    }
    if (xi_ld32(XI_PTR(unsigned char *, in_ebx + 4u)) == 0u)
    {
        edi = xi_ld32(XI_PTR(unsigned char *, in_ebx + 8u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, in_ebx + 4u));
        edi = xi_ld32(XI_PTR(unsigned char *, in_ebx + 8u));
        if (xi_ld8(XI_PTR(unsigned char *, eax - 1u)) == 0u)
        {
            ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax - 1u));
            eax = eax - 1u;
            goto L_10255575;
        }
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax - 1u));
        eax = eax - 1u;
        if ((uint8_t)ecx == 0xffu) goto L_10255575;
        xi_st8(XI_PTR(unsigned char *, eax), (uint8_t)((uint8_t)((uint8_t)ecx - 1u)));
    }
L_1025557e: ;
    xi_st32(XI_PTR(unsigned char *, in_ebx + 8u), (uint32_t)(0u));
    t3 = xi_ld32(XI_PTR(unsigned char *, in_ebp - 0x1cu)) + 1u;
    xi_st32(XI_PTR(unsigned char *, in_ebx + 4u), (uint32_t)(t3));
    xi_st8(XI_PTR(unsigned char *, t3 - 1u), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, in_ebx + 0xcu), (uint32_t)(esi));
    if (edi <= esi)
    {
        esi = edi;
    }
    xi_st32(XI_PTR(unsigned char *, in_ebx + 8u), (uint32_t)(esi));
    xi_st8(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, in_ebx + 4u))), (uint8_t)(0u));
    t4 = xi_ld32(XI_PTR(unsigned char *, in_ebp - 0xcu));
    xi_st32(XI_PTR(unsigned char *, in_fs_base), (uint32_t)(t4));
    sp2 = in_ebp;
    if (sp2 + 4u != pnx_sp0_src) XI_TRAP(0u, "another frame");
    *out_ebx = arg_0x8;
    *out_esi = arg_0x4;
    *out_edi = xi_ld32(pnx_sp0 + (0));
    *out_ebp = xi_ld32(XI_PTR(unsigned char *, sp2));
    return;
L_10255575: ;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(eax));
    operator_delete(eax, (pnx_sp0_src - 0x8u), &pnx_callee_eax, out_ecx);
    goto L_1025557e;
    return;
}
