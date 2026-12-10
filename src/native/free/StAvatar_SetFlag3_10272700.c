/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10272700.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_SetFlag3_10272700.h"
#include "SqsnScene_SetItemByte18_1028ed00.h"

void StAvatar_SetFlag3(unsigned char *self, uint32_t arg1)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (arg1 != 0xffffffffu) goto L_1027272a;
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099b184u))) + (156)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1099b184u));
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099b184u))) + (156)));
        goto L_10272740;
    }
    eax = (XI_GLOBAL(uint32_t, 0x1099b184u));
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099b184u))) + (156)));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (SqsnScene_SetItemByte18(0x1099b13cu, 3u, 1u), 0u);
    return;
L_1027272a: ;
    if (arg1 != 1u)
    {
        eax = arg1;
    ecx = (uint32_t)(uintptr_t)(self);
        goto L_10272740;
    }
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (SqsnScene_SetItemByte18(0x1099b13cu, 3u, arg1), 0u);
    return;
L_10272740: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (SqsnScene_SetItemByte18(0x1099b13cu, 3u, 0u), 0u);
    return;
}
