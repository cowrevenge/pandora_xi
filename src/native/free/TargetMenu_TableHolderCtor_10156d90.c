/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10156d90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_TableHolderCtor_10156d90.h"
#include "DmsgText_Clear_10257b80.h"
#include "Scene_GetTableValue_1025b580.h"
#include "TextInputFiles_EntriesCtorEmpty_101c5920.h"

void TargetMenu_TableHolderCtor(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_edi = 0u;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in0_esi = (*out_esi);
    uint32_t in_esi = in0_esi;
    uint32_t in_edi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;

    *out_edx = in_edx;
    t1 = DmsgText_Clear(XI_CAST(uint32_t *, param_1 + 0x810u));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t3 = (TextInputFiles_EntriesCtorEmpty(param_1 + 0x860u, (*out_esi), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_edx), pnx_callee_eax); }
    t4 = (*out_ecx);
    t5 = (*out_edx);
    eax = t3;
    ecx = t4;
    edx = t5;
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x870u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1), (uint32_t)(0x10335220u));
    *out_eax = eax;
    t6 = Scene_GetTableValue(0x3eu, edx, (pnx_sp0_src - 0x10u), out_edx);
    eax = t6;
    xi_st32(XI_PTR(unsigned char *, param_1 + 4u), (uint32_t)(eax));
    xi_st32(XI_PTR(unsigned char *, param_1 + 8u), (uint32_t)(0xffffffffu));
    edi = param_1 + 0xcu;
    eax = 0u;
    ecx = 0x100u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (0u ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x40cu), (uint32_t)(eax));
    eax = param_1 + 0x410u;
    ecx = 0x10u;
L_10156deb: ;
    xi_st32(XI_PTR(unsigned char *, eax), (uint32_t)(0xffffffffu));
    if (ecx != 1u)
    {
        eax = eax + 0x40u;
        ecx = ecx - 1u;
        goto L_10156deb;
    }
    *out_esi = in_esi;
    reg_edi = in_edi;
    { *out_eax = param_1; return; }
}
