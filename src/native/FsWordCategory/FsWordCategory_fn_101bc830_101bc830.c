/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101bc830.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsWordCategory_fn_101bc830_101bc830.h"

uint32_t FsWordCategory_fn_101bc830(struct FsWordCategory *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x101c88a0u)(arg1, ecx, arg2, 1u);
    t2 = in_edx;
    *out_edx = t2;
    return t1;
L_101bc87d: ;
    *out_edx = arg2;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t3 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10312980u)(arg1, ecx, arg2);
    t4 = in_edx;
    *out_edx = t4;
    return t3;
L_101bc890: ;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t5 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10325d40u)(arg1, ecx, arg2);
    t6 = in_edx;
    *out_edx = t6;
    return t5;
L_101bc8a3: ;
    return 1u;
    return eax;
}
