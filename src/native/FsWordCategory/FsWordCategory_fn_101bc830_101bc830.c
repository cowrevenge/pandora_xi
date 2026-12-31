/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101bc830.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsWordCategory_fn_101bc830_101bc830.h"
#include "YkCommon_CompareMapped_101c88a0.h"
#include "fn_10312980_10312980.h"
#include "free_strnicmp_10325d40_10325d40.h"

uint32_t FsWordCategory_fn_101bc830(struct FsWordCategory *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t of;
    uint32_t sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t zf;
    if ((self->field_0xc) == 0u) goto L_101bc8a3;
    ecx = (self->field_0xc);
    if (arg1 == 0u) goto L_101bc8a3;
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) >= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
        edx = (XI_GLOBAL(uint32_t, 0x10456a28u));
        goto L_101bc85c;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
    edx = (XI_GLOBAL(uint32_t, 0x10456a28u));
    if (eax == 2u) goto L_101bc890;
    if (eax == 3u) goto L_101bc890;
L_101bc85c: ;
    if (eax == 1u) goto L_101bc890;
    zf = eax == 1u;
    sf = (int32_t)(eax - 1u) < 0;
    of = ((eax ^ 1u) & (eax ^ eax - 1u)) >> 0x1fu;
    if (zf || sf != of) goto L_101bc87d;
    if ((int32_t)eax > 3) goto L_101bc87d;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = YkCommon_CompareMapped(0u, arg1, ecx, arg2, 1u, edx, in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_sp0_src - 0x18u), arg1, ecx, arg2, 1u, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
L_101bc87d: ;
    *out_edx = arg2;
    pnx_esp = pnx_sp0_src - 0x4u;
    t3 = fn_10312980(arg1, ecx, arg2, 0u);
    t4 = (*out_edx);
    *out_edx = t4;
    return t3;
L_101bc890: ;
    pnx_esp = pnx_sp0_src - 0x4u;
    t5 = free_strnicmp_10325d40(arg1, ecx, arg2, in_eax, 0u, 0u, (*out_ecx), edx, 0u, edx, (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_edx);
    *out_edx = t6;
    return t5;
L_101bc8a3: ;
    return 1u;
    return eax;
}
