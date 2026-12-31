/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ba740.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsWordCategory__loadJpnData_101ba740.h"
#include "YkCommon_CompareMapped_101c88a0.h"

uint32_t FsWordCategory__loadJpnData(uint32_t in_df, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t *out_ecx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    unsigned zf;
    if (xi_ld8(XI_PTR(unsigned char *, arg_0x4) + (1)) == 4u)
    {
        esi = arg_0x4;
        goto L_101ba75e;
    }
    esi = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, arg_0x10) + (0), (uint32_t)(1u));
    return xi_ld32(XI_PTR(unsigned char *, esi) + (68));
L_101ba75e: ;
    edi = esi + 0x24u;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t1 = ~ecx - 1u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = YkCommon_CompareMapped(0u, esi + 6u, esi + 0x24u, t1, 0u, esi + 0x24u, esi, ebp, ebx, edi, esi, (pnx_sp0_src - 0x28u), esi + 6u, esi + 0x24u, t1, 0u, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t3 = arg_0x10;
    arg_0x10 = (uint32_t)(0u);
    t4 = (t2 != 0u) + 1u;
    xi_st32(XI_PTR(unsigned char *, t3) + (0), (uint32_t)(t4));
    t5 = xi_ld32(XI_PTR(unsigned char *, esi) + (68));
    arg_0x4 = (uint32_t)(0u);
    if ((int32_t)t5 <= 0)
    {
        loc_4 = t5;
    }
    else
    {
        eax = t4;
        edx = t3;
        loc_4 = t5;
        ecx = 0u;
        ebx = 0u;
        ebp = arg_0xc;
        edi = arg_0x8;
L_101ba7ab: ;
        t6 = xi_ld8(XI_PTR(unsigned char *, ecx + edi));
        xi_st8(XI_PTR(unsigned char *, pnx_sp0_src) + (12), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, ecx + edi + 4u))));
        if ((uint8_t)t6 < 7u)
        {
            esi = ecx + 5u;
            ecx = ecx + (uint8_t)arg_0xc + 5u;
            goto L_101ba7d8;
        }
        edx = (edx & 0xffffff00u) | t6;
        esi = ecx + 5u;
        ecx = ecx + (uint8_t)arg_0xc + 5u;
        if ((uint8_t)edx >= 0x13u) goto L_101ba7d8;
        eax = arg_0x10 + 1u;
L_101ba80c: ;
        arg_0x10 = (uint32_t)(eax);
        t8 = arg_0x4 + 1u;
        t9 = arg_0x4;
        arg_0x4 = (uint32_t)(t8);
        if ((int32_t)(t9 + 1u) < (int32_t)loc_4)
        {
            eax = t8;
            edx = loc_4;
            goto L_101ba7ab;
        }
    }
L_101ba821: ;
    return arg_0x10;
L_101ba7d8: ;
    t7 = xi_ld8(XI_PTR(unsigned char *, ecx + edi));
    arg_0x8 = (uint32_t)((uint8_t)t7);
    if ((int32_t)esi >= (int32_t)ebp) goto L_101ba821;
    edx = ecx + 1u;
    ecx = ecx + (uint8_t)arg_0x8 + 1u;
    ebx = (ebx & 0xffffff00u) | t7;
    if ((int32_t)edx >= (int32_t)ebp) goto L_101ba821;
    if ((int32_t)esi < 0) goto L_101ba821;
    if ((int32_t)edx < 0) goto L_101ba821;
    if ((uint8_t)ebx > 1u)
    {
        eax = arg_0x10;
        eax = eax + 2u;
    }
    else
    {
        eax = arg_0x10;
        eax = eax + 1u;
    }
    goto L_101ba80c;
    return eax;
}
