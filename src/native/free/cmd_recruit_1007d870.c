/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007d870.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_recruit_1007d870.h"
#include "cmd_recruit_get_global_helper_102031c0.h"
#include "gcConfSet2_100e46a0.h"
#include "gcConfSet_100e4520.h"

uint32_t cmd_recruit(uint32_t arg3, uint32_t in_df, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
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
    uint32_t esi;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    unsigned zf;
    if ((XI_GLOBAL(uint32_t, 0x106643a8u)) == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106643a8u));
        edx = in_edx;
        goto L_1007d885;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x106643a8u));
    *out_ecx = ecx;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (cmd_recruit_get_global_helper(&pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 != 0u)
    {
        edx = t3;
        goto L_1007d8ff;
    }
    ecx = t2;
    edx = t3;
L_1007d885: ;
    if ((XI_GLOBAL(uint32_t, 0x1047d490u)) == 2u) goto L_1007d8a4;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t4 = gcConfSet(0xbu, edx, (pnx_esp - 0x8u));
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
L_1007d899: ;
    if ((uint8_t)eax != 1u) goto L_1007d8ff;
L_1007d89d: ;
    *out_edx = edx;
    return arg3;
L_1007d8a4: ;
    t6 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4));
    esi = t6;
    edi = 0x10357d7cu;
    ecx = 3u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (zf)
    {
        eax = 0u;
        edx = t6;
    }
    else
    {
        edx = t6;
        eax = -cf + 1u - cf;
    }
    if (eax != 0u) goto L_1007d8d5;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t7 = gcConfSet2(0xbu, 1u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx));
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
    goto L_1007d899;
L_1007d8d5: ;
    esi = edx;
    edi = 0x1034f488u;
    ecx = 4u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (zf)
    {
        eax = 0u;
    }
    else
    {
        eax = -cf + 1u - cf;
    }
    if (eax != 0u) goto L_1007d89d;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t9 = gcConfSet2(0xbu, eax, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx));
    t10 = (*out_edx);
    if ((uint8_t)t9 == 1u)
    {
        edx = t10;
        goto L_1007d89d;
    }
    edx = t10;
L_1007d8ff: ;
    *out_edx = edx;
    return -arg3;
    return eax;
}
