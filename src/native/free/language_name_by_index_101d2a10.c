/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d2a10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "language_name_by_index_101d2a10.h"
#include "CTkMsgWinData_fn_101d29c0_101d29c0.h"
#include "free_strcmpi_10314060_10314060.h"

uint32_t language_name_by_index(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = (CTkMsgWinData_fn_101d29c0(4u, 0u, &pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        edx = t3;
        goto L_101d2ac2;
    }
    ecx = t2;
    edx = t3;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t4 = free_strcmpi_10314060(XI_CAST(unsigned char *, ecx), 0x10663190u, 0x1037eb84u, in_eax, 0u, 0u, ecx, edx, 0u, edx, (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 == 0u)
    {
        edx = t6;
        goto L_101d2ab7;
    }
    ecx = t5;
    edx = t6;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t7 = free_strcmpi_10314060(XI_CAST(unsigned char *, ecx), 0x10663190u, 0x1037eb7cu, in_eax, 0u, 0u, ecx, edx, 0u, edx, (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (t7 != 0u)
    {
        ecx = t8;
        edx = t9;
        goto L_101d2a5f;
    }
    edx = t9;
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8), (uint32_t)(1u));
    *out_edx = edx;
    return 1u;
L_101d2a5f: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t10 = free_strcmpi_10314060(XI_CAST(unsigned char *, ecx), 0x10663190u, 0x1037eb74u, in_eax, 0u, 0u, ecx, edx, 0u, edx, (uint32_t *)(uintptr_t)(out_edx));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if (t10 != 0u)
    {
        ecx = t11;
        edx = t12;
        goto L_101d2a84;
    }
    edx = t12;
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8), (uint32_t)(2u));
    *out_edx = edx;
    return 2u;
L_101d2a84: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t13 = free_strcmpi_10314060(XI_CAST(unsigned char *, ecx), 0x10663190u, 0x1037eb6cu, in_eax, 0u, 0u, ecx, edx, 0u, edx, (uint32_t *)(uintptr_t)(out_edx));
    t14 = (*out_edx);
    if (t13 != 0u)
    {
        edx = t14;
        goto L_101d2aa9;
    }
    edx = t14;
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8), (uint32_t)(3u));
    *out_edx = edx;
    return 3u;
L_101d2aa9: ;
    if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8)) + 1u) < 4)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8)) + 1u;
        goto L_101d2ab9;
    }
L_101d2ab7: ;
    eax = 0u;
L_101d2ab9: ;
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8), (uint32_t)(eax));
L_101d2ac2: ;
    *out_edx = edx;
    return eax;
}
