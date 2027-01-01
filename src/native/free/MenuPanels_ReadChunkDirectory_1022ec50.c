/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022ec50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_ReadChunkDirectory_1022ec50.h"
#include "MenuPanels_ReadChunk_1022f240.h"

uint32_t MenuPanels_ReadChunkDirectory(uint32_t in_eax, uint32_t in_ebp, uint32_t pnx_sp0_src, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in_ebx = 0u;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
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
    unsigned zf;

    t1 = MenuPanels_ReadChunk(0x20u, in_edx, reg_esi, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx);
    eax = t1;
    if ((uint8_t)eax != 0u)
    {
        edi = 0x10668a48u;
        eax = 0u;
        ecx = 0xa0u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (0u ? (uint32_t)-4 : 4u); ecx--; }
        ebx = 0x10668a58u;
        ebp = 0x20u;
L_1022ec7d: ;
        t2 = (XI_GLOBAL(uint32_t, 0x10668cdcu));
        xi_st32(XI_PTR(unsigned char *, ebx - 0x10u), (uint32_t)((XI_GLOBAL(uint32_t, 0x10668cd8u))));
        t3 = (XI_GLOBAL(uint32_t, 0x10668ce0u));
        xi_st32(XI_PTR(unsigned char *, ebx - 0xcu), (uint32_t)(t2));
        t4 = (XI_GLOBAL(uint32_t, 0x10668ce4u));
        xi_st32(XI_PTR(unsigned char *, ebx - 8u), (uint32_t)(t3));
        t5 = (XI_GLOBAL(uint32_t, 0x10668cccu));
        xi_st32(XI_PTR(unsigned char *, ebx - 4u), (uint32_t)(t4));
        t6 = ebp + (t5 >> 7u & 0x7ffffu) * 0x10u;
        xi_st32(XI_PTR(unsigned char *, ebx), (uint32_t)(ebp + 0x10u));
        reg_eax = ebp + 0x10u;
        t7 = MenuPanels_ReadChunk(t6, t4, reg_esi, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx);
        eax = t7;
        ebp = t6;
        if ((uint8_t)eax == 0u) goto L_1022ecea;
        esi = 0x10668cc8u;
        edi = 0x103869c4u;
        ecx = 4u;
        cf = 0u;
        pf = PARITY(0u);
        af = 0u;
        zf = 1u;
        sf = 0u;
        of = 0u;
        while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi)), b = xi_ld8(XI_PTR(unsigned char *, edi)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (0u ? (uint32_t)-1 : 1u); edi += (0u ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
        if (zf) goto L_1022ecea;
        if ((int32_t)(ebx + 0x14u) < (int32_t)0x10668cd8u)
        {
            ebx = ebx + 0x14u;
            goto L_1022ec7d;
        }
    }
L_1022ecea: ;
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    *out_ebp = in_ebp;
    return eax;
}
