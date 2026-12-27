/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022bfb0 */
#define XI_TYPED
#include "KaMagicData_ctor_1022bfb0.h"
#include "FsUserDataArchive_registerUserData_UlPcPciPF13FS_LOADRESULTPv_v_101b9f20.h"
#include "KaComDataBuf_Init_1021e500.h"

uintptr_t KaMagicData_ctor(struct o_1022bfb0_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t eax;
    struct o_1018d640_v6 *ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    *out_eax = (uintptr_t)(&self->p_80);
    *out_edx = in_edx;
    t1 = (uint32_t)(KaComDataBuf_Init((uintptr_t)self, (uintptr_t)(&self->p_80), 0x400u, 0u, out_eax), (*out_eax));
    t2 = (uint32_t)(*out_edx);
    self->f_880 = 0u;
    if (g_10662db0 != 0)
    {
        eax = t1;
        ecx = g_10662db0;
        edx = t2;
        ((XI_AT(-40) FsUserDataArchive_registerUserData_UlPcPciPF13FS_LOADRESULTPv_v((struct o_101b9ec0_0 *)ecx, 2u, 0u, (uintptr_t)(&g_1037c928), (uintptr_t)self, 0x884u, (uintptr_t)c_1022c000, (uintptr_t)self, 0u, out_eax, out_edx)), (uint32_t)(*out_eax));
    }
    return (uintptr_t)self;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMagicData_ctor(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) KaMagicData_ctor((struct o_1022bfb0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
