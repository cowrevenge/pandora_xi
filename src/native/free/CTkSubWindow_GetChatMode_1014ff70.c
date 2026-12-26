/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014ff70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkSubWindow_GetChatMode_1014ff70.h"
#include "FsPreParser_get_ptr_defaultHeader_101ad820.h"

uint32_t CTkSubWindow_GetChatMode(uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    *out_edx = in_edx;
    t1 = (XI_GLOBAL(uint32_t, 0x10662da4u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (FsPreParser_get_ptr_defaultHeader(t1, &pnx_callee_eax), pnx_callee_eax);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (t2 == 0u) goto L_1014ffc8;
    eax = t2;
    ecx = t3;
    edx = t4;
    ebx = t2;
    if (xi_ld8(XI_PTR(unsigned char *, ebx) + (0)) == 0u)
    {
        edi = 0u;
        goto L_1014ffa1;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebx) + (0));
    edi = 0u;
L_1014ff8c: ;
    if ((uint8_t)eax == 0x20u) goto L_1014ffa1;
    if ((uint8_t)eax == 9u) goto L_1014ffa1;
    if ((uint8_t)eax == 0xau) goto L_1014ffa1;
    if (xi_ld8(XI_PTR(unsigned char *, ebx + edi + 1u)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebx + edi + 1u));
        edi = edi + 1u;
        goto L_1014ff8c;
    }
    edi = edi + 1u;
L_1014ffa1: ;
    if ((int32_t)(XI_GLOBAL(uint32_t, 0x10371bbcu)) < 0) goto L_1014ffc8;
    esi = 0x10371ba8u;
L_1014ffaf: ;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t5 = pnx_gcall_at(pnx_esp, 0x10312980u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (t5 == 0u) goto L_1014ffd1;
    ecx = t6;
    edx = t7;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (44)) >= 0)
    {
        esi = esi + 0x18u;
        goto L_1014ffaf;
    }
L_1014ffc8: ;
    return 1u;
L_1014ffd1: ;
    return xi_ld32(XI_PTR(unsigned char *, esi) + (20));
    return eax;
}
