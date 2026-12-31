/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c43a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileImpl__addNameFile_101c43a0.h"
#include "operator_delete_10311bf0.h"
#include "TextInputFiles_AllocZeroed_101907a0.h"
#include "TextInputFiles_FormatPathByKind_101c3e90.h"
#include "XiFileImpl__getFileSize_101c3a00.h"

uint32_t XiFileImpl__addNameFile(unsigned char *self, uint32_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x140u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx = (*out_edx);
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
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
    xi_st32(pnx_sp0 + (-300), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-308), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0x10337200u));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(0u));
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-284));
    eax = 0u;
    ecx = 0x40u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    if (xi_ld32(self + (128)) < 0xeu)
    {
        eax = xi_ld32(self + (128));
        goto L_101c4413;
    }
    eax = xi_ld32(self + (128));
    return 0xffffffffu;
L_101c4413: ;
    xi_st32(pnx_sp0 + (-312), (uint32_t)(arg1));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x144u);
    t1 = (uint32_t)(uintptr_t)(XiFileImpl__getFileSize((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, in_af, in_cf, in_df, 0u, 0u, edi, edx, 0u, in_of, 0u, in_sf, in_zf, (pnx_sp0_src - 0x13cu)));
    if ((int32_t)t1 >= 0)
    {
        edi = t1;
        goto L_101c4438;
    }
    eax = t1;
    *out_ebx = xi_ld32(pnx_sp0 + (-296));
    *out_esi = xi_ld32(pnx_sp0 + (-304));
    *out_edi = xi_ld32(pnx_sp0 + (-308));
    *out_ebp = xi_ld32(pnx_sp0 + (-300));
    return 0xffffffffu;
L_101c4438: ;
    xi_st32(pnx_sp0 + (-312), (uint32_t)(0x1037cd30u));
    t2 = (edi + 3u & 0xffffff00u) | (edi + 3u & 0xfcu);
    xi_st32(pnx_sp0 + (-316), (uint32_t)(t2));
    t3 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + xi_ld32(self + (128)) * 4u + 0xcu);
    xi_st32(pnx_sp0 + (-320), (uint32_t)(t3));
    pnx_esp = pnx_sp0_src - 0x134u;
    (TextInputFiles_AllocZeroed(0u, XI_CAST(unsigned char *, xi_ld32(self + (128))), t3, t2, in_df, (*out_eax), edi, t3, in_esi, edi, (pnx_sp0_src - 0x144u), &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t4 = (*out_edx);
    if (xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(self + (128)) * 4u + 0xcu)) != 0u)
    {
        eax = xi_ld32(self + (128));
        edx = t4;
        goto L_101c4472;
    }
    eax = xi_ld32(self + (128));
    *out_ebx = xi_ld32(pnx_sp0 + (-296));
    *out_esi = xi_ld32(pnx_sp0 + (-304));
    *out_edi = xi_ld32(pnx_sp0 + (-308));
    *out_ebp = xi_ld32(pnx_sp0 + (-300));
    return 0xffffffffu;
L_101c4472: ;
    xi_st32(XI_PTRP(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)(self) + 0x48u), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-312), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-316), (uint32_t)(0x100u));
    xi_st32(pnx_sp0 + (-320), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-284))));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(1u));
    pnx_esp = pnx_sp0_src - 0x130u;
    TextInputFiles_FormatPathByKind(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), (uint32_t)(pnx_sp0_src + (uint32_t)(-284)), 0x100u, arg1, in_af, in_cf, in_df, eax, in_ebp, in_ebx, edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebx, edi, (pnx_sp0_src - 0x144u), &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t5 = xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(self + (128)) * 4u + 0xcu));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-292))));
    t6 = xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(self + (128)) * 4u + 0x48u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t6));
    t7 = pnx_gcall_at(pnx_esp, 0x1019f960u, 0x6u, 0u, (uint32_t)(uintptr_t)(xi_ld32(self + (496))), (uint32_t)(uintptr_t)(t6), 1u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-292))));
    t8 = (*out_edx);
    if (t7 == xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(self + (128)) * 4u + 0x48u)))
    {
        ecx = xi_ld32(self + (128));
        goto L_101c44f9;
    }
    eax = t7;
    ecx = xi_ld32(self + (128));
    edx = t8;
    t9 = xi_ld32(XI_PTRP(unsigned char *, ecx * 4u + (uint32_t)(uintptr_t)(self) + 0xcu));
    xi_st32(pnx_sp0 + (-312), (uint32_t)(t9));
    pnx_esp = pnx_sp0_src - 0x134u;
    operator_delete(t9, pnx_esp, &pnx_callee_eax, &pnx_callee_ecx);
    xi_st32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(self + (128)) * 4u + 0xcu), (uint32_t)(0u));
    t10 = xi_ld32(self + (128));
    t11 = xi_ld32(pnx_sp0 + (-308));
    xi_st32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + t10 * 4u + 0x48u), (uint32_t)(0u));
    *out_ebx = xi_ld32(pnx_sp0 + (-296));
    *out_esi = xi_ld32(pnx_sp0 + (-304));
    *out_edi = t11;
    *out_ebp = xi_ld32(pnx_sp0 + (-300));
    return 0xffffffffu;
L_101c44f9: ;
    if (ecx == 0u)
    {
        t12 = (xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (12))) + (0)) >> 3u) - 1u;
        xi_st32(self + (68), (uint32_t)(t12));
    }
    t13 = xi_ld32(pnx_sp0 + (-308));
    xi_st32(self + (128), (uint32_t)(ecx + 1u));
    *out_ebx = xi_ld32(pnx_sp0 + (-296));
    *out_esi = xi_ld32(pnx_sp0 + (-304));
    *out_edi = t13;
    *out_ebp = xi_ld32(pnx_sp0 + (-300));
    return 1u;
    return eax;
}
