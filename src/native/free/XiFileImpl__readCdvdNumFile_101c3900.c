/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c3900.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileImpl__readCdvdNumFile_101c3900.h"
#include "TextInputFiles_AllocZeroed_101907a0.h"
#include "TextInputFiles_FormatPathByKind_101c3e90.h"
#include "XiFileImpl__getFileSize_101c3a00.h"

uint32_t XiFileImpl__readCdvdNumFile(unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x140u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-296), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(0x1037ccb0u));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x144u);
    t1 = (uint32_t)(uintptr_t)(XiFileImpl__getFileSize((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x1037ccb0u, in_af, in_cf, in_df, in_ebp, 0u, edi, edx, 0u, in_of, 0u, in_sf, in_zf, (pnx_sp0_src - 0x134u)));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(self + (204), (uint32_t)(t1));
    if ((int32_t)t1 >= 0)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_101c392c;
    }
    eax = t1;
    return 0xffffffffu;
L_101c392c: ;
    xi_st32(pnx_sp0 + (-304), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-308), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-312), (uint32_t)(0x1037cc98u));
    t4 = (eax & 0xffffff00u) | (eax & 0xfeu);
    xi_st32(pnx_sp0 + (-316), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-320), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xc4u));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x12cu;
    (TextInputFiles_AllocZeroed(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(uintptr_t)(self + 0xc4u), t4, in_df, eax, edi, edx, in_esi, edi, (pnx_sp0_src - 0x144u), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0x10337200u));
    xi_st32(pnx_sp0 + (-312), (uint32_t)(0x1037ccb0u));
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-284));
    eax = 0u;
    ecx = 0x40u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-316), (uint32_t)(0x100u));
    xi_st32(pnx_sp0 + (-320), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-284))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(1u));
    pnx_esp = pnx_sp0_src - 0x130u;
    TextInputFiles_FormatPathByKind(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), (uint32_t)(pnx_sp0_src + (uint32_t)(-284)), 0x100u, 0x1037ccb0u, in_af, in_cf, in_df, eax, in_ebp, in_ebx, edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebx, edi, (pnx_sp0_src - 0x144u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t6 = xi_ld32(self + (196));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t6));
    xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-292))));
    t7 = xi_ld32(self + (204));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t7));
    t8 = pnx_gcall_at(pnx_esp, 0x1019f960u, 0x6u, 0u, (uint32_t)(uintptr_t)(xi_ld32(self + (496))), (uint32_t)(uintptr_t)(t7), 1u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-292))));
    if ((int32_t)t8 >= 0) goto L_101c39e2;
    eax = t8;
    *out_ebx = xi_ld32(pnx_sp0 + (-296));
    *out_esi = xi_ld32(pnx_sp0 + (-300));
    return 0xffffffffu;
L_101c39e2: ;
    t9 = (uint32_t)((int32_t)xi_ld32(self + (204)) >> 1u);
    xi_st32(self + (200), (uint32_t)(t9));
    *out_ebx = xi_ld32(pnx_sp0 + (-296));
    *out_esi = xi_ld32(pnx_sp0 + (-300));
    return 1u;
    return eax;
}
