/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10272700.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_SetFlag3_10272700.h"
#include "SqsnScene_SetItemByte18_1028ed00.h"

uint32_t StAvatar_SetFlag3(unsigned char *self, uint32_t arg1, uint32_t pnx_sp0_src)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
    uint32_t ecx;
    if (arg1 != 0xffffffffu) goto L_1027272a;
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099b184u))) + (156)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1099b184u));
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099b184u))) + (156)));
        goto L_10272740;
    }
    eax = (XI_GLOBAL(uint32_t, 0x1099b184u));
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099b184u))) + (156)));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (SqsnScene_SetItemByte18(0x1099b13cu, 3u, 1u), 0u);
    return (uint32_t)(eax);
L_1027272a: ;
    if (arg1 != 1u)
    {
        eax = arg1;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        goto L_10272740;
    }
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (SqsnScene_SetItemByte18(0x1099b13cu, 3u, arg1), 0u);
    return (uint32_t)(eax);
L_10272740: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (SqsnScene_SetItemByte18(0x1099b13cu, 3u, 0u), 0u);
    return (uint32_t)(eax);
}
