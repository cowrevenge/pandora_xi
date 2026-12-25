/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10150930.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkTarget_do_SetHelpString_10150930.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkTarget_do_SetHelpString_a_101509d0.h"
#include "TargetMenu_SetText_10150ce0.h"

void CTkTarget_do_SetHelpString(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    unsigned zf;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (CTkTarget_do_SetHelpString_a((unsigned char *)(uintptr_t)(uintptr_t)(self), edx, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    if (xi_ld32(self + (116)) != 0u)
    {
        ecx = t1;
        edx = t2;
    }
    else
    {
        ecx = t1;
        edx = t2;
        edi = arg1;
        eax = 0u;
        ecx = 0xffffffffu;
        cf = 0u;
        pf = PARITY(0u);
        af = 0u;
        zf = 1u;
        sf = 0u;
        of = 0u;
        while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
        *out_eax = eax;
        *out_ecx = ~ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x10u;
        t3 = pnx_gcall_at(pnx_esp, 0x10311bfbu, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(~ecx), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
        t4 = (*out_ecx);
        t5 = (*out_edx);
        xi_st32(self + (116), (uint32_t)(t3));
        ecx = t4;
        edx = t5;
    }
    if (xi_ld32(self + (112)) != 0u)
    {
        eax = xi_ld32(self + (112));
    }
    else
    {
        edi = arg2;
        eax = 0u;
        ecx = 0xffffffffu;
        cf = 0u;
        pf = PARITY(0u);
        af = 0u;
        zf = 1u;
        sf = 0u;
        of = 0u;
        while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x8u;
        t6 = pnx_gcall_at(pnx_esp, 0x10311bfbu, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(~ecx), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
        xi_st32(self + (112), (uint32_t)(t6));
        eax = t6;
    }
    ecx = arg1;
    edx = xi_ld32(self + (116));
L_10150984: ;
    t7 = xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
    xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)((uint8_t)t7));
    if ((uint8_t)t7 != 0u)
    {
        eax = (eax & 0xffffff00u) | t7;
        ecx = ecx + 1u;
        edx = edx + 1u;
        goto L_10150984;
    }
    eax = (eax & 0xffffff00u) | t7;
    ecx = arg2;
    edx = xi_ld32(self + (112));
L_10150993: ;
    t8 = xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
    xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)((uint8_t)t8));
    if ((uint8_t)t8 != 0u)
    {
        eax = (eax & 0xffffff00u) | t8;
        ecx = ecx + 1u;
        edx = edx + 1u;
        goto L_10150993;
    }
    edx = edx + 1u;
    t9 = xi_ld32(self + (112));
    *out_eax = t9;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t10 = (CTkHelp_SetHelpString((XI_GLOBAL(uint32_t, 0x105781f8u)), t9, t9, 2u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t11 = (*out_edx);
    t12 = xi_ld32(self + (116));
    *out_edx = t11;
    t13 = (TargetMenu_SetText(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057847cu))), t12, 2u, eax, edx, in_esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t14 = (*out_edx);
    xi_st8(self + (108), (uint8_t)(0u));
    *out_edx = t14;
    return;
}
