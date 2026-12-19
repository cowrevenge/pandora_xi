/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f1020.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPersonaSubA_OnDrawCalc_inner_step_100f1020.h"

uint32_t CTkPersonaSubA_OnDrawCalc_inner_step(uint32_t arg1, uint32_t in_eax)
{
uint32_t edx;

    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u) goto L_100f1047;
    edx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    if ((uint8_t)arg1 >= 0x18u) goto L_100f1047;
return (uint32_t)(uintptr_t)((1u << (arg1 & 0x1fu) & xi_ld32(XI_PTR(unsigned char *, edx) + (108152))) != 0u);
L_100f1047: ;
    return in_eax & 0xffffff00u;
    return 0u;
}
