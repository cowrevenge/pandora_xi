/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007d160.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmdf_COM_COMLINK_STRIKE2_1007d160.h"
#include "gcGroupStrike2Set_100e9220.h"
#include "normalize_player_name_case_10077c30.h"

uint32_t cmdf_COM_COMLINK_STRIKE2(uint32_t pnx_entry, unsigned char *self, uint32_t arg3, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    ;
    switch (pnx_entry)
    {
    case 0x1007d16cu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_1007d16c;
    case 0x1007d179u: eax = (*out_eax); edx = (*out_edx); goto E_1007d179;
    case 0x1007d191u: eax = (*out_eax); edx = (*out_edx); goto E_1007d191;
    case 0x1007d198u: eax = (*out_eax); edx = (*out_edx); goto E_1007d198;
    default: break;
    }
E_1007d160:
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4)) == 0u)
    {
        edx = in_edx;
        goto L_1007d198;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4));
E_1007d16c:
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)(normalize_player_name_case((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (*out_edx), eax, (pnx_esp - 0x8u), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t2 = (*out_edx);
    if ((uint8_t)t1 != 1u)
    {
        edx = t2;
        goto L_1007d198;
    }
    eax = t1;
E_1007d179:
    t3 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4));
    *out_eax = eax;
    *out_edx = t3;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t4 = gcGroupStrike2Set(XI_CAST(unsigned char *, (*out_ecx)), 1u, t3, 0u, edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    if ((uint8_t)t4 == 1u)
    {
        edx = t5;
        goto L_1007d198;
    }
    edx = t5;
E_1007d191:
    *out_edx = edx;
    return -arg3;
L_1007d198: ;
E_1007d198:
    *out_edx = edx;
    return arg3;
    return eax;
}
