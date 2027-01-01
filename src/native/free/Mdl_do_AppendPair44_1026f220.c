/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026f220.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Mdl_do_AppendPair44_1026f220.h"
#include "SqmdModel_AppendPair44_10279550.h"

void Mdl_do_AppendPair44(uint32_t param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t reg_ebp = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    if (param_1 != 0xffffffffu)
    {
        ecx = param_1;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1099aeccu)) - 1u;
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, param_2 * 0xc0u + (XI_GLOBAL(uint32_t, 0x1099aedcu)) + 0xbcu));
    t2 = xi_ld32(XI_PTR(unsigned char *, ecx * 0xacu + (XI_GLOBAL(uint32_t, 0x1099aed0u)) + 0xa8u));
    *out_edx = (XI_GLOBAL(uint32_t, 0x1099aed0u));
    t3 = (XI_GLOBAL(uint32_t, 0x1099aed0u));
    SqmdModel_AppendPair44(XI_CAST(unsigned char *, ecx * 0x2bu), t2, t1, (*out_eax), reg_ebp, reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0xcu), out_edx);
    t4 = (*out_edx);
    edx = t4;
    *out_edx = edx;
    { *out_eax = 0u; return; }
}
