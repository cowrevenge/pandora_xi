/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10002b20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "parse_sound_command_line_10002b20.h"
#include "Allocator_Generic_10311bfb.h"
#include "AppMainLoop_FindTokenCopyDefault_10001f20.h"
#include "fn_10311ef0_10311ef0.h"
#include "fn_10312031_10312031.h"
#include "registry_save_pad_config_wrapper_wrapper_10002790.h"

uint32_t parse_sound_command_line(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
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
    switch (pnx_entry)
    {
    case 0x10002b30u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10002b30;
    case 0x10002b37u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10002b37;
    case 0x10002b3eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10002b3e;
    case 0x10002b47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10002b47;
    case 0x10002b50u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10002b50;
    case 0x10002b63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10002b63;
    case 0x10002b77u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10002b77;
    case 0x10002b89u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10002b89;
    case 0x10002b90u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10002b90;
    case 0x10002ba2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10002ba2;
    case 0x10002ba9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10002ba9;
    case 0x10002bb3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10002bb3;
    default: break;
    }

    xi_st32(pnx_sp0 + (-516), (uint32_t)(0xb4u));
    { xi_st32(pnx_sp0 + (-512), (uint32_t)(xi_ld32(pnx_sp0 + (-512)))); xi_st32(pnx_sp0 + (-508), (uint32_t)(xi_ld32(pnx_sp0 + (-508)))); pnx_callee_eax = (*out_eax); *out_edx = in_edx; t1 = Allocator_Generic(0xb4u, (pnx_sp0_src - 0x208u), &pnx_callee_eax, out_ecx, out_edx); }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    E_10002b30: ;
    if (eax == 0u) goto L_10002b50;
    E_10002b37: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t3 = (registry_save_pad_config_wrapper_wrapper(eax, reg_esi, (pnx_sp0_src - 0x204u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t4 = (*out_ecx);
    t5 = (*out_edx);
    eax = t3;
    ecx = t4;
    edx = t5;
    E_10002b3e: ;
    XI_GLOBAL(uint32_t, 0x103d3cb8u) = (uint32_t)(eax);
    if (eax != 0u) goto L_10002b63;
    E_10002b47: ;
    return eax & 0xffffff00u;
L_10002b50: ;
    E_10002b50: ;
    XI_GLOBAL(uint32_t, 0x103d3cb8u) = (uint32_t)(0u);
    return eax & 0xffffff00u;
L_10002b63: ;
    E_10002b63: ;
    xi_st32(pnx_sp0 + (-516), (uint32_t)(0x1034f498u));
    xi_st32(pnx_sp0 + (-520), (uint32_t)(0x1034f48cu));
    xi_st32(pnx_sp0 + (-524), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-512))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-512));
    { xi_st32(pnx_sp0 + (-516), (uint32_t)(0x1034f498u)); xi_st32(pnx_sp0 + (-512), (uint32_t)(xi_ld32(pnx_sp0 + (-512)))); xi_st32(pnx_sp0 + (-508), (uint32_t)(xi_ld32(pnx_sp0 + (-508)))); pnx_callee_eax = (*out_eax); t6 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-512)), 0x1034f48cu, reg_ebp, (*out_edx), reg_esi, reg_esi, (pnx_sp0_src - 0x210u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    eax = t6;
    E_10002b77: ;
    xi_st32(pnx_sp0 + (-528), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    xi_st32(pnx_sp0 + (-532), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-512))));
    *out_eax = eax;
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-512));
    { pnx_callee_eax = (*out_eax); t7 = (AppMainLoop_FindTokenCopyDefault((uint32_t)(pnx_sp0_src + (uint32_t)(-512)), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), (pnx_sp0_src - 0x218u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
    E_10002b89: ;
    if (eax != 0u)
    {
    E_10002b90: ;
        xi_st32(pnx_sp0 + (-516), (uint32_t)(0x1034f488u));
        xi_st32(pnx_sp0 + (-520), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
        { xi_st32(pnx_sp0 + (-512), (uint32_t)(xi_ld32(pnx_sp0 + (-512)))); xi_st32(pnx_sp0 + (-508), (uint32_t)(xi_ld32(pnx_sp0 + (-508)))); xi_st32(pnx_sp0 + (-504), (uint32_t)(xi_ld32(pnx_sp0 + (-504)))); xi_st32(pnx_sp0 + (-500), (uint32_t)(xi_ld32(pnx_sp0 + (-500)))); xi_st32(pnx_sp0 + (-496), (uint32_t)(xi_ld32(pnx_sp0 + (-496)))); t10 = fn_10311ef0(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), 0x1034f488u, (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), reg_edi, edx, reg_esi, (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), (pnx_sp0_src - 0x20cu), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        eax = t10;
    E_10002ba2: ;
        if (eax != 0u)
        {
    E_10002ba9: ;
            XI_GLOBAL(uint32_t, 0x10456a88u) = (uint32_t)(0u);
        }
    }
    E_10002bb3: ;
    return (eax & 0xffffff00u) | 1u;
}
