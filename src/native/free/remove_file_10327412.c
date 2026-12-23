/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10327412.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "remove_file_10327412.h"
#include "free_dosmaperr_10319c16_10319c16.h"

uint32_t remove_file(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    ;
    switch (pnx_entry)
    {
    case 0x10327422u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10327422;
    case 0x1032742au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1032742a;
    case 0x1032742cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1032742c;
    case 0x10327430u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10327430;
    case 0x1032743bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1032743b;
    default: break;
    }
E_10327412:
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329208u)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg1), 0u);   /* kernel32.dll!CreateDirectoryA */
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0u)
    {
        ecx = t2;
        edx = t3;
E_1032742a:
        eax = 0u;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
E_10327422:
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t4 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329168u)), 0x10u, 0u, 0u, 0u, 0u);   /* kernel32.dll!GetLastError */
        t5 = (*out_ecx);
        t6 = (*out_edx);
        eax = t4;
        ecx = t5;
        edx = t6;
    }
E_1032742c:
    if (eax == 0u) goto L_1032743b;
E_10327430:
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x0u;
    t7 = (free_dosmaperr_10319c16(eax, (*out_eax), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return 0xffffffffu;
L_1032743b: ;
E_1032743b:
    return 0u;
    return eax;
}
