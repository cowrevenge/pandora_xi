/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10253970.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiPng_ctor_alt_10253970.h"
#include "CYyIcon_CYyIcon_ctor_10026890.h"
#include "Mem_AllocDefault_1002c890.h"
#include "XiPng_XiPng_clear_102539e0.h"
#include "XiPng_XiPng_load_from_file_10253a40.h"

void XiPng_ctor_alt(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(XI_PTR(unsigned char *, param_1), (uint32_t)(0x1033ce54u));
    XiPng_XiPng_clear(XI_CAST(uint32_t *, param_1));
    t1 = (*out_ecx);
    ecx = t1;
    eax = param_2;
L_10253987: ;
    t2 = xi_ld8(XI_PTR(unsigned char *, eax));
    xi_st8(XI_PTR(unsigned char *, eax + param_1 - param_2 + 4u), (uint8_t)((uint8_t)t2));
    if ((uint8_t)t2 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t2;
        goto L_10253987;
    }
    *out_eax = param_3;
    *out_edx = param_1 + 4u - param_2;
    t3 = XiPng_XiPng_load_from_file(XI_CAST(struct XiPng *, param_1), param_3, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), 0u, 0u, 0u, in_zf, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    eax = t3;
    ecx = t4;
    edx = t5;
    if ((uint8_t)eax == 0u) goto L_102539d5;
    *out_eax = eax;
    *out_edx = edx;
    t6 = Mem_AllocDefault(0x7cu, (*out_edx), (pnx_sp0_src - 0xcu), out_ecx, out_edx);
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
    if (eax == 0u) goto L_102539cd;
    t8 = xi_ld32(XI_PTR(unsigned char *, param_1 + 0x204u));
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-8), (uint32_t)(0u)); pnx_callee_eax = (*out_eax); t9 = CYyIcon_CYyIcon_ctor(0u, XI_CAST(struct CYyIcon *, eax), 0u, t8, reg_ebx, reg_edi, (*out_edx), (*out_esi), in_zf, (*out_esi), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    eax = t9;
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x208u), (uint32_t)(eax));
    *out_esi = in_esi;
    { *out_eax = param_1; return; }
L_102539cd: ;
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x208u), (uint32_t)(0u));
L_102539d5: ;
    *out_esi = in_esi;
    { *out_eax = param_1; return; }
}
