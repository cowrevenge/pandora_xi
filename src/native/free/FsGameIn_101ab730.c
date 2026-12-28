/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ab730.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsGameIn_101ab730.h"
#include "FsConfig_loadConfig_10195350.h"
#include "FsUserDataArchive_loadAll_101ba030.h"
#include "TextInputFiles_BuildSlotLinks_101a8410.h"
#include "TextInputFiles_NoOpC_101aff30.h"

uint32_t FsGameIn(uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    *out_edx = in_edx;
    t1 = (TextInputFiles_NoOpC(), 0u);
    t2 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x10662db0u)) == 0u)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10662db0u));
        edx = t2;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t3 = FsUserDataArchive_loadAll(XI_CAST(unsigned char *, ecx), 0u, 0u, 0u, eax, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
    if ((XI_GLOBAL(uint32_t, 0x106626ccu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106626ccu));
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t5 = (FsConfig_loadConfig(ecx, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
    if ((XI_GLOBAL(uint32_t, 0x106627d8u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106627d8u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        (TextInputFiles_BuildSlotLinks(ecx, 0xffffffffu, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    }
    return (uint32_t)(eax);
}
