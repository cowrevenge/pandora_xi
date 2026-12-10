/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022b7d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_IsEntryAvailable_1022b7d0.h"
#include "CTkPersonaMain_OnInitialUpdatePrimitive_a_shared_step_100991f0.h"

uint32_t MenuPanels_IsEntryAvailable(uint32_t arg1, uint32_t in_ecx, uint32_t in_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((xi_ld32(XI_PTR(unsigned char *, arg1) + (92)) & 1u << ((XI_GLOBAL(uint32_t, 0x10485640u)) & 0x1fu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10485640u));
        ecx = (uint8_t)(XI_GLOBAL(uint32_t, 0x10485640u));
        edx = 1u << ((XI_GLOBAL(uint32_t, 0x10485640u)) & 0x1fu);
        goto L_1022b827;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10485640u));
    ecx = (uint8_t)(XI_GLOBAL(uint32_t, 0x10485640u));
    edx = 1u << ((XI_GLOBAL(uint32_t, 0x10485640u)) & 0x1fu);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = CTkPersonaMain_OnInitialUpdatePrimitive_a_shared_step();
    if (t1 == 0u)
    {
        eax = t1;
        edx = (XI_GLOBAL(uint32_t, 0x10485640u));
        esi = 0u;
    }
    else
    {
        eax = t1;
        edx = (XI_GLOBAL(uint32_t, 0x10485640u));
        esi = xi_ld16(XI_PTR(unsigned char *, eax + (uint8_t)edx * 6u + 8u));
    }
    if ((uint8_t)(edx >> 8u) < 0x63u) goto L_1022b849;
    if (xi_ld16(XI_PTR(unsigned char *, arg1 + (uint8_t)edx * 2u + 0xeu)) > (uint16_t)esi) goto L_1022b849;
L_1022b822: ;
    return (eax & 0xffffff00u) | 1u;
L_1022b827: ;
    if (xi_ld16(XI_PTR(unsigned char *, arg1 + ecx * 2u + 0xeu)) <= (uint8_t)(eax >> 8u)) goto L_1022b822;
    if (xi_ld16(XI_PTR(unsigned char *, arg1 + (XI_GLOBAL(uint32_t, 0x10485642u)) * 2u + 0xeu)) <= (XI_GLOBAL(uint32_t, 0x10485643u)))
    {
        eax = (XI_GLOBAL(uint32_t, 0x10485642u));
        goto L_1022b822;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10485642u));
L_1022b849: ;
    return eax & 0xffffff00u;
    return eax;
}
