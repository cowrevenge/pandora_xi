/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e8500.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndConquestData_Open_101e8500.h"
#include "CTkHelp_SetHelpString_1013a320.h"

uint32_t YkWndConquestData_Open(uint32_t arg1, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t2;
    if (arg1 == 0u) goto L_101e8544;
    if (arg1 == 1u) goto L_101e850f;
    return 0u;
L_101e850f: ;
    if ((XI_GLOBAL(uint32_t, 0x10663588u)) != 0u) goto L_101e851e;
    eax = (arg1 - 1u & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x10663588u));
    loc_8 = 6u;
L_101e852b: ;
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(9u, loc_8);
    t2 = machine_edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    (CTkHelp_SetHelpString(eax, (XI_GLOBAL(uint32_t, 0x105781f8u)), 0u), 0u);
    return 0u;
L_101e851e: ;
    if ((XI_GLOBAL(uint32_t, 0x1066362cu)) != 0u) goto L_101e855c;
    eax = (XI_GLOBAL(uint32_t, 0x1066362cu));
L_101e8527: ;
    loc_8 = 5u;
    goto L_101e852b;
L_101e8544: ;
    if ((XI_GLOBAL(uint32_t, 0x10663588u)) != 0u)
    {
        eax = (arg1 & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x10663588u));
        goto L_101e8553;
    }
    eax = (arg1 & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x10663588u));
    loc_8 = 6u;
    goto L_101e852b;
L_101e8553: ;
    if ((XI_GLOBAL(uint32_t, 0x10663628u)) != 0u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x10663628u));
        goto L_101e8527;
    }
L_101e855c: ;
    return 0x10663594u;
    return eax;
}
