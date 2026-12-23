/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f01e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmdf_COM_CAMP_step_gcItemMaxSpaceGet_101f01e0.h"
#include "gcItemMaxSpaceGet_100eb940.h"

uint32_t cmdf_COM_CAMP_step_gcItemMaxSpaceGet(uint32_t arg1, uint32_t arg2, uint32_t pnx_sp0_src, uint32_t *out_ecx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    if ((uint16_t)arg2 == 0u) goto L_101f0234;
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u) goto L_101f0234;
    edx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    if ((int32_t)arg1 < 0) goto L_101f0234;
    if ((int32_t)arg1 >= 18) goto L_101f0234;
    *out_ecx = arg1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = gcItemMaxSpaceGet(arg1, arg1, (uint32_t *)(uintptr_t)(out_ecx));
    t2 = (*out_ecx);
    if ((uint8_t)t1 <= 1u) goto L_101f0234;
    eax = t1;
    ecx = (t2 & 0xffffff00u) | 1u;
    esi = arg1 * 0xdecu + edx + 0x9894u;
L_101f0226: ;
    if (xi_ld16(XI_PTR(unsigned char *, esi) + (0)) == (uint16_t)arg2) goto L_101f0239;
    if ((uint8_t)((uint8_t)ecx + 1u) < (uint8_t)eax)
    {
        ecx = (ecx & 0xffffff00u) | (uint8_t)((uint8_t)ecx + 1u);
        esi = esi + 0x2cu;
        goto L_101f0226;
    }
L_101f0234: ;
    return 0u;
L_101f0239: ;
    return esi;
    return eax;
}
