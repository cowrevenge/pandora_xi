/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101792f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KO_RectData_Draw_101792f0.h"
#include "ParseZoneMeshData_1016fcd0.h"

uint32_t KO_RectData_Draw(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_ecx = param_1;
    uint32_t reg_edi = 0u;
    uint32_t reg_edx = in_edx;
    uint32_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;

    if (xi_ld32(XI_PTR(unsigned char *, param_1 + 0x54u)) == 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, param_1 + 0x54u));
        eax = param_1 + 0x60u;
    }
    else
    {
        edx = xi_ld32(XI_PTR(unsigned char *, param_1 + 0x54u));
        eax = param_1 + xi_ld32(XI_PTR(unsigned char *, param_1 + 0x38u)) * 0x78u + 0x60u;
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, eax + 0x58u));
    ParseZoneMeshData(0u, XI_CAST(unsigned char *, eax + 0x44u), t1, param_2, param_3, 0u, reg_ebp, reg_ebx, reg_edi, param_2, reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, param_4, param_6, edx, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi);
    return reg_eax;
}
