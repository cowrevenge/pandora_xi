/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a6260.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqimTM2LoadFile_do_ReturnZero_102a6260.h"
#include "SqScriptRead_ReturnZero_1028a100.h"
#include "game_do_fread_10298a60.h"
#include "sqIOSwapBytes_10292150.h"

void sqimTM2LoadFile_do_ReturnZero(uint32_t param_1, uint32_t param_2, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = in_esi;
    uint32_t in0_ecx = (*out_ecx);
    uint32_t self = in0_ecx;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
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

    *out_eax = param_2;
    *out_ecx = self;
    *out_edx = in_edx;
    t1 = game_do_fread(param_2, param_1, 1u, 0x10u, (*out_eax), reg_edi, reg_esi, (pnx_sp0_src - 0x18u), out_ecx, out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    if (eax != 0x10u) goto L_102a62b0;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t4 = (SqScriptRead_ReturnZero(&pnx_callee_eax), pnx_callee_eax); }
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
    if (eax != 0u)
    {
        *out_eax = eax;
        t6 = sqIOSwapBytes(XI_CAST(unsigned char *, (*out_ecx)), 2u, (*out_eax), (*out_edx), (pnx_sp0_src - 0x14u), param_1 + 6u, 1u, &pnx_callee_eax, out_ecx, out_edx);
        eax = t6;
    }
    t7 = xi_ld8(XI_PTR(unsigned char *, param_1));
    if ((uint8_t)t7 != 0x54u) goto L_102a62b0;
    t8 = xi_ld8(XI_PTR(unsigned char *, param_1 + 1u));
    if ((uint8_t)t8 != 0x49u) goto L_102a62b0;
    t9 = xi_ld8(XI_PTR(unsigned char *, param_1 + 2u));
    if ((uint8_t)t9 != 0x4du) goto L_102a62b0;
    t10 = xi_ld8(XI_PTR(unsigned char *, param_1 + 3u));
    if ((uint8_t)t10 != 0x32u) goto L_102a62b0;
    reg_esi = in_esi;
    { *out_eax = (eax & 0xffffff00u) | (uint8_t)(eax | 0xffu); return; }
L_102a62b0: ;
    reg_esi = in_esi;
    { *out_eax = eax & 0xffffff00u; return; }
}
