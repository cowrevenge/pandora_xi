/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10063120.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "LockConstrainDriveTaskSubA_deleting_dtor_10063120.h"

uint32_t LockConstrainDriveTaskSubA_deleting_dtor(unsigned char *self, uint32_t flag, uint32_t eax, uint32_t ebp, uint32_t ecx, uint32_t edi, uint32_t edx, uint32_t in_edx, uint32_t *out_edx)
{
    uint32_t esi = 0u;
esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) - 0x34u));
    uint8_t bl = (uint8_t)(flag & 0xFFu);

    if (bl & 2u)
    {
        uint32_t eax = xi_ld32(XI_PTR(unsigned char *, esi) + (-4));
        uint32_t ebp = esi - 4u;
        uint32_t ecx = eax << 5;
        ecx -= eax;
        eax--;
        esi += ecx * 4u;

        if ((int32_t)eax >= 0)
        {
            uint32_t edi = eax + 1u;
            esi -= 0x7Cu;
            do
            {
                ((uint32_t (*)(void))(uintptr_t)0x10061db0u)();
                edi--;
                if (edi == 0) break;
                esi -= 0x7Cu;
            } while (1);
        }

        if (bl & 1u)
        {
            ((uint32_t (*)(uint32_t))(uintptr_t)0x1002c8e0u)(ebp);
        }

        *out_edx = in_edx; /* edx unchanged from entry */
        return ebp;
    }
    else
    {
        ((uint32_t (*)(void))(uintptr_t)0x10061db0u)();

        if (bl & 1u)
        {
            ((uint32_t (*)(uint32_t))(uintptr_t)0x10028710u)(esi);
        }

        *out_edx = in_edx; /* edx unchanged from entry */
        return esi;
    }
    return eax;
}
