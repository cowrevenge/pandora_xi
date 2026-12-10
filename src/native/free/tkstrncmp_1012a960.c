/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012a960.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "tkstrncmp_1012a960.h"
#include "tkstrncmp_inner_step_1012a9f0.h"

void tkstrncmp(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    *out_eax = arg1;
    *out_edx = in_edx;
    t1 = (uint32_t)(uintptr_t)((tkstrncmp_inner_step((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1), 0u));
    t2 = machine_edx;
    if (t1 != 0u)
    {
        eax = t1;
        edx = t2;
        goto L_1012a971;
    }
    return;
L_1012a971: ;
    ecx = arg2;
L_1012a977: ;
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, eax) + (0)) >= 0)
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        goto L_1012a98a;
    }
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)((uint8_t)edx));
    ecx = ecx + 1u;
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
    eax = eax + 1u;
L_1012a984: ;
    xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)((uint8_t)edx));
    eax = eax + 1u;
    ecx = ecx + 1u;
    goto L_1012a977;
L_1012a98a: ;
    if ((uint32_t)(int8_t)edx > 0x2cu) goto L_1012a984;
    esi = (uint32_t)(int8_t)edx;
    t3 = xi_ld32(XI_PTR(unsigned char *, 0x1012a9acu + xi_ld8(XI_PTR(unsigned char *, 0x1012a9b4u + esi)) * 4u));
    switch (t3 - XI_RD)
    {
    case 0x1012a984u: goto L_1012a984;
    case 0x1012a9a1u: goto L_1012a9a1;
    default: XI_TRAP(0x1012a99au, "switch");
    }
    return;
L_1012a9a1: ;
    xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)(0u));
    return;
}
