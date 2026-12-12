/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101508f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkTarget_OnUpdatePrimitive_101508f0.h"

uint32_t CTkTarget_OnUpdatePrimitive(unsigned char *self, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t esi, uint32_t in_eax, uint32_t in_edx, uint32_t saved_esi, uint32_t *out_edx, uint32_t *out_esi)
{
/* 101508f3: mov ecx, dword ptr [esi + 8] */
    /* 101508f6: lea eax, [esi + 0x4c] */
    /* 101508f9: push eax */
    /* 101508fa: call 0x10118f70 */
    ((uint32_t (*)(uint32_t))(uintptr_t)0x10118f70u)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0x4Cu)));

    /* 101508ff: lea ecx, [esi + 0x54] */
    /* 10150902: push ecx */
    /* 10150903: mov ecx, dword ptr [esi + 8] */
    /* 10150906: call 0x10118f70 */
    ((uint32_t (*)(uint32_t))(uintptr_t)0x10118f70u)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0x54u)));

    /* 1015090b: pop esi */
    *out_esi = saved_esi;

    /* 1015090c: ret */
    /* eax and edx are whatever the second call left behind. */
    *out_edx = in_edx;
    return in_eax;
    return 0u;
}
