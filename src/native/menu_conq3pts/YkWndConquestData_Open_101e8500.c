/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e8500.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndConquestData_Open_101e8500.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkHelp_SetHelpString_1013a320.h"

uint32_t YkWndConquestData_Open(uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t2;
    if (arg1 == 0u) goto L_101e8544;
    if (arg1 == 1u) goto L_101e850f;
    return 0u;
L_101e850f: ;
    if ((XI_GLOBAL(uint8_t, 0x10663588u)) != 0u) goto L_101e851e;
    eax = (arg1 - 1u & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10663588u));
    loc_8 = 6u;
L_101e852b: ;
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), loc_8, 0u, pnx_esp, 9u, loc_8, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t2 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x4u;
    (CTkHelp_SetHelpString((XI_GLOBAL(uint32_t, 0x105781f8u)), t1, t1, 2u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return 0u;
L_101e851e: ;
    if ((XI_GLOBAL(uint32_t, 0x1066362cu)) != 0u) goto L_101e855c;
    eax = (XI_GLOBAL(uint32_t, 0x1066362cu));
L_101e8527: ;
    loc_8 = 5u;
    goto L_101e852b;
L_101e8544: ;
    if ((XI_GLOBAL(uint8_t, 0x10663588u)) != 0u)
    {
        eax = (arg1 & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10663588u));
        goto L_101e8553;
    }
    eax = (arg1 & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10663588u));
    loc_8 = 6u;
    goto L_101e852b;
L_101e8553: ;
    if ((XI_GLOBAL(uint8_t, 0x10663628u)) != 0u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10663628u));
        goto L_101e8527;
    }
L_101e855c: ;
    return 0x10663594u;
    return eax;
}
