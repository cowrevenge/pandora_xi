/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10114d00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtGetVersionCB_10114d00.h"
#include "GNString__copyData_101092c0.h"
#include "XiFileManager_getVersionString_101c46b0.h"
#include "fn_10312031_10312031.h"
#include "std_string_assign_cstr_101093b0.h"

void FDtGetVersionCB(uint32_t arg4, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x40u;
uint32_t cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t zf;
;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_edi));
    ecx = 0u;
    ebx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (16));
    ebp = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (20));
    esi = 0u;
    edi = 0u;
    cf = 0u;
    pf = PARITY(0u);
    zf = 1u;
    sf = 0u;
    of = 0u;
L_10114d18: ;
    if ((int32_t)(ecx + 1u) < 32)
    {
        esi = esi | (-((ebx & 1u << (ecx & 0x1fu)) != 0u) & 1u << (ecx & 0x1fu));
        edi = edi | (-((ebp & 1u << (ecx & 0x1fu)) != 0u) & 1u << (ecx & 0x1fu));
        cf = ecx + 1u < 0x20u;
        pf = PARITY((uint8_t)(ecx - 0x1fu));
        zf = ecx == 0x1fu;
        sf = (int32_t)(ecx - 0x1fu) < 0;
        of = ((ecx + 1u ^ 0x20u) & (ecx + 1u ^ ecx - 0x1fu)) >> 0x1fu;
        ecx = ecx + 1u;
        goto L_10114d18;
    }
    edx = 1u << (ecx & 0x1fu);
    esi = esi | (-((ebx & 1u << (ecx & 0x1fu)) != 0u) & 1u << (ecx & 0x1fu));
    edi = edi | (-((ebp & 1u << (ecx & 0x1fu)) != 0u) & 1u << (ecx & 0x1fu));
    ecx = ecx + 1u;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x1036c128u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    *out_ebx = ebx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x44u);
    fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0x1036c128u, ebp, edx, esi, esi, (pnx_esp - 0x18u), &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t1 = (*out_edx);
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) >= 0)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
        edx = (t1 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24));
        goto L_10114d6a;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
    edx = (t1 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24));
    if (ecx == 2u) goto L_10114d6e;
    if (ecx == 3u) goto L_10114d6e;
L_10114d6a: ;
    if (ecx == 0u) goto L_10114d75;
L_10114d6e: ;
    eax = 0x1036c124u;
L_10114d7a: ;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(eax));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x2cu;
    t2 = GNString__copyData(XI_CAST(unsigned char *, arg4), eax, 0u, eax, ebx, edx, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    *out_edx = t3;
    (std_string_assign_cstr(XI_CAST(unsigned char *, arg4), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0u, eax, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (XiFileManager_getVersionString((XI_GLOBAL(uint32_t, 0x10662dccu)), &pnx_callee_eax), pnx_callee_eax);
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t5));
    *out_edx = t6;
    t7 = (std_string_assign_cstr(XI_CAST(unsigned char *, arg4), t5, 0u, eax, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t8 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edi = xi_ld32(pnx_sp0 + (-48));
    *out_ebp = xi_ld32(pnx_sp0 + (-40));
    *out_edx = t8;
    return;
L_10114d75: ;
    eax = 0x1036c120u;
    goto L_10114d7a;
}
