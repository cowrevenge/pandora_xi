/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d22d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkChangeDebugByStr_FPc_native_101d22d0.h"
#include "CTsZoneMap_Render_shared_step_101d2260.h"
#include "free_strcmpi_10314060_10314060.h"

void YkChangeDebugByStr_FPc_native(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t uVar2;
    uint32_t uVar3;
    iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, (*out_ecx)), param_1, 0x10358130u, (*out_eax), 0u, 0u, 0u, (*out_edx), 0u, (*out_edx), &pnx_callee_edx);
      if (iVar1 == 0) {
        uVar2 = 1;
        uVar3 = 0;
      }
      else {
        iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, (*out_ecx)), param_1, 0x1037eb60u, (*out_eax), 0u, 0u, 0u, (*out_edx), 0u, (*out_edx), &pnx_callee_edx);
        if (iVar1 == 0) {
          uVar2 = 4;
          uVar3 = 0;
        }
        else {
          iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, (*out_ecx)), param_1, 0x1037eb54u, (*out_eax), 0u, 0u, 0u, (*out_edx), 0u, (*out_edx), &pnx_callee_edx);
          if (iVar1 == 0) {
            uVar2 = 2;
            uVar3 = 0;
          }
          else {
            iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, (*out_ecx)), param_1, 0x1037eb4c, (*out_eax), 0u, 0u, 0u, (*out_edx), 0u, (*out_edx), &pnx_callee_edx);
            if (iVar1 == 0) {
              uVar2 = 8;
              uVar3 = 0;
            }
            else {
              iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, (*out_ecx)), param_1, 0x1037eb40u, (*out_eax), 0u, 0u, 0u, (*out_edx), 0u, (*out_edx), &pnx_callee_edx);
              if (iVar1 == 0) {
                uVar2 = 0x10;
                uVar3 = 0;
              }
              else {
                iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, (*out_ecx)), param_1, 0x1037eb34u, (*out_eax), 0u, 0u, 0u, (*out_edx), 0u, (*out_edx), &pnx_callee_edx);
                if (iVar1 == 0) {
                  uVar2 = 0x20;
                  uVar3 = 0;
                }
                else {
                  iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, (*out_ecx)), param_1, 0x1037eb28u, (*out_eax), 0u, 0u, 0u, (*out_edx), 0u, (*out_edx), &pnx_callee_edx);
                  if (iVar1 == 0) {
                    uVar2 = 0x40;
                    uVar3 = 0;
                  }
                  else {
                    iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, (*out_ecx)), param_1, 0x1037eb24, (*out_eax), 0u, 0u, 0u, (*out_edx), 0u, (*out_edx), &pnx_callee_edx);
                    if (iVar1 == 0) {
                      uVar2 = 0x80;
                      uVar3 = 0;
                    }
                    else {
                      iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, (*out_ecx)), param_1, 0x1037eb18u, (*out_eax), 0u, 0u, 0u, (*out_edx), 0u, (*out_edx), &pnx_callee_edx);
                      if (iVar1 == 0) {
                        uVar2 = 0x100;
                        uVar3 = 0;
                      }
                      else {
                        iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, (*out_ecx)), param_1, 0x1037eb10u, (*out_eax), 0u, 0u, 0u, (*out_edx), 0u, (*out_edx), &pnx_callee_edx);
                        if (iVar1 == 0) {
                          uVar2 = 0x200;
                          uVar3 = 0;
                        }
                        else {
                          iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, (*out_ecx)), param_1, 0x1037eb08u, (*out_eax), 0u, 0u, 0u, (*out_edx), 0u, (*out_edx), &pnx_callee_edx);
                          if (iVar1 == 0) {
                            uVar2 = 0x400;
                            uVar3 = 0;
                          }
                          else {
                            iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, (*out_ecx)), param_1, 0x1037eb00u, (*out_eax), 0u, 0u, 0u, (*out_edx), 0u, (*out_edx), &pnx_callee_edx);
                            if (iVar1 == 0) {
                              uVar2 = 0x2000;
                              uVar3 = 0;
                            }
                            else {
                              iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, (*out_ecx)), param_1, 0x1037eaf0u, (*out_eax), 0u, 0u, 0u, (*out_edx), 0u, (*out_edx), &pnx_callee_edx);
                              if (iVar1 == 0) {
                                uVar2 = 0x800;
                                uVar3 = 0;
                              }
                              else {
                                iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, (*out_ecx)), param_1, 0x1037eae4u, (*out_eax), 0u, 0u, 0u, (*out_edx), 0u, (*out_edx), &pnx_callee_edx);
                                if (iVar1 == 0) {
                                  uVar2 = 0x1000;
                                  uVar3 = 0;
                                }
                                else {
                                  iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, (*out_ecx)), param_1, 0x1037eadcu, (*out_eax), 0u, 0u, 0u, (*out_edx), 0u, (*out_edx), &pnx_callee_edx);
                                  if (iVar1 == 0) {
                                    uVar2 = 0x4000;
                                    uVar3 = 0;
                                  }
                                  else {
                                    iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, (*out_ecx)), param_1, 0x1037ead4u, (*out_eax), 0u, 0u, 0u, (*out_edx), 0u, (*out_edx), &pnx_callee_edx);
                                    if (iVar1 == 0) {
                                      uVar2 = 0x8000;
                                      uVar3 = 0;
                                    }
                                    else {
                                      iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, (*out_ecx)), param_1, 0x1037eaccu, (*out_eax), 0u, 0u, 0u, (*out_edx), 0u, (*out_edx), &pnx_callee_edx);
                                      if (iVar1 == 0) {
                                        uVar2 = 0x10000;
                                        uVar3 = 0;
                                      }
                                      else {
                                        iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, (*out_ecx)), param_1, 0x1037eac0u, (*out_eax), 0u, 0u, 0u, (*out_edx), 0u, (*out_edx), &pnx_callee_edx);
                                        if (iVar1 == 0) {
                                          uVar2 = 0x20000;
                                          uVar3 = 0;
                                        }
                                        else {
                                          iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, (*out_ecx)), param_1, 0x1037eab8, (*out_eax), 0u, 0u, 0u, (*out_edx), 0u, (*out_edx), &pnx_callee_edx);
                                          if (iVar1 == 0) {
                                            uVar2 = 0x40000;
                                            uVar3 = 0;
                                          }
                                          else {
                                            iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, (*out_ecx)), param_1, 0x1037eab0u, (*out_eax), 0u, 0u, 0u, (*out_edx), 0u, (*out_edx), &pnx_callee_edx);
                                            if (iVar1 == 0) {
                                              uVar2 = 0x80000;
                                              uVar3 = 0;
                                            }
                                            else {
                                              iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, (*out_ecx)), param_1, 0x1037eaa8u, (*out_eax), 0u, 0u, 0u, (*out_edx), 0u, (*out_edx), &pnx_callee_edx);
                                              if (iVar1 == 0) {
                                                uVar2 = 0x100000;
                                                uVar3 = 0;
                                              }
                                              else {
                                                iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, (*out_ecx)), param_1, 0x1037eaa0u, (*out_eax), 0u, 0u, 0u, (*out_edx), 0u, (*out_edx), &pnx_callee_edx);
                                                if (iVar1 == 0) {
                                                  uVar2 = 0x200000;
                                                  uVar3 = 0;
                                                }
                                                else {
                                                  iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, (*out_ecx)), param_1, 0x1037ea94u, (*out_eax), 0u, 0u, 0u, (*out_edx), 0u, (*out_edx), &pnx_callee_edx);
                                                  if (iVar1 == 0) {
                                                    uVar2 = 0x400000;
                                                    uVar3 = 0;
                                                  }
                                                  else {
                                                    iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, (*out_ecx)), param_1, 0x1037ea8c, (*out_eax), 0u, 0u, 0u, (*out_edx), 0u, (*out_edx), &pnx_callee_edx);
                                                    if (iVar1 == 0) {
                                                      uVar2 = 0x800000;
                                                      uVar3 = 0;
                                                    }
                                                    else {
                                                      iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, (*out_ecx)), param_1, 0x1037ea7cu, (*out_eax), 0u, 0u, 0u, (*out_edx), 0u, (*out_edx), &pnx_callee_edx);
                                                      if (iVar1 == 0) {
                                                        uVar2 = 0x1000000;
                                                        uVar3 = 0;
                                                      }
                                                      else {
                                                        iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, (*out_ecx)), param_1, 0x1037ea70u, (*out_eax), 0u, 0u, 0u, (*out_edx), 0u, (*out_edx), &pnx_callee_edx);
                                                        if (iVar1 == 0) {
                                                          uVar2 = 0x2000000;
                                                          uVar3 = 0;
                                                        }
                                                        else {
                                                          iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, (*out_ecx)), param_1, 0x1037ea60u, (*out_eax), 0u, 0u, 0u, (*out_edx), 0u, (*out_edx), &pnx_callee_edx);
                                                      if (iVar1 == 0) {
                                                        uVar2 = 0x4000000;
                                                        uVar3 = 0;
                                                      }
                                                      else {
                                                        iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, (*out_ecx)), param_1, 0x1037ea58u, (*out_eax), 0u, 0u, 0u, (*out_edx), 0u, (*out_edx), &pnx_callee_edx)
                                                        ;
                                                        if (iVar1 == 0) {
                                                          uVar2 = 0x80000000;
                                                          uVar3 = 0;
                                                        }
                                                        else {
                                                          iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, (*out_ecx)), param_1, 0x1037ea54u, (*out_eax), 0u, 0u, 0u, (*out_edx), 0u, (*out_edx), &pnx_callee_edx);
                                                          if (iVar1 == 0) {
                                                            uVar2 = 0x8000000;
                                                            uVar3 = 0;
                                                          }
                                                          else {
                                                            iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, (*out_ecx)), param_1, 0x1037ea50, (*out_eax), 0u, 0u, 0u, (*out_edx), 0u, (*out_edx), &pnx_callee_edx);
                                                            if (iVar1 == 0) {
                                                              uVar2 = 0x10000000;
                                                              uVar3 = 0;
                                                            }
                                                            else {
                                                              iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, (*out_ecx)), param_1, 0x1037ea44u, (*out_eax), 0u, 0u, 0u, (*out_edx), 0u, (*out_edx), &pnx_callee_edx);
                                                      if (iVar1 == 0) {
                                                        uVar2 = 0x20000000;
                                                        uVar3 = 0;
                                                      }
                                                      else {
                                                        iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, (*out_ecx)), param_1, 0x1037ea40, (*out_eax), 0u, 0u, 0u, (*out_edx), 0u, (*out_edx), &pnx_callee_edx);
                                                        if (iVar1 == 0) {
                                                          uVar2 = 0x40000000;
                                                          uVar3 = 0;
                                                        }
                                                        else {
                                                          iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, (*out_ecx)), param_1, 0x1037ea38, (*out_eax), 0u, 0u, 0u, (*out_edx), 0u, (*out_edx), &pnx_callee_edx);
                                                          if (iVar1 == 0) {
                                                            uVar3 = 1;
                                                          }
                                                          else {
                                                            iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, (*out_ecx)), param_1, 0x1037ea2cu, (*out_eax), 0u, 0u, 0u, (*out_edx), 0u, (*out_edx), &pnx_callee_edx);
                                                      if (iVar1 == 0) {
                                                        uVar3 = 2;
                                                      }
                                                      else {
                                                        iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, (*out_ecx)), param_1, 0x1037ea20u, (*out_eax), 0u, 0u, 0u, (*out_edx), 0u, (*out_edx), &pnx_callee_edx);
                                                      if (iVar1 == 0) {
                                                        uVar3 = 4;
                                                      }
                                                      else {
                                                        iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, (*out_ecx)), param_1, 0x1037ea18u, (*out_eax), 0u, 0u, 0u, (*out_edx), 0u, (*out_edx), &pnx_callee_edx)
                                                        ;
                                                        if (iVar1 == 0) {
                                                          uVar3 = 8;
                                                        }
                                                        else {
                                                          iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, (*out_ecx)), param_1, 0x1037ea08u, (*out_eax), 0u, 0u, 0u, (*out_edx), 0u, (*out_edx), &pnx_callee_edx);
                                                      if (iVar1 == 0) {
                                                        uVar3 = 0x10;
                                                      }
                                                      else {
                                                        iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, (*out_ecx)), param_1, 0x1037e9fcu, (*out_eax), 0u, 0u, 0u, (*out_edx), 0u, (*out_edx), &pnx_callee_edx);
                                                      if (iVar1 == 0) {
                                                        uVar3 = 0x20;
                                                      }
                                                      else {
                                                        iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, (*out_ecx)), param_1, 0x1037e9f4, (*out_eax), 0u, 0u, 0u, (*out_edx), 0u, (*out_edx), &pnx_callee_edx);
                                                        if (iVar1 == 0) {
                                                          uVar3 = 0x40;
                                                        }
                                                        else {
                                                          iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, (*out_ecx)), param_1, 0x1037e9ecu, (*out_eax), 0u, 0u, 0u, (*out_edx), 0u, (*out_edx), &pnx_callee_edx);
                                                      if (iVar1 == 0) {
                                                        uVar3 = 0x80;
                                                      }
                                                      else {
                                                        iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, (*out_ecx)), param_1, 0x1037e9dcu, (*out_eax), 0u, 0u, 0u, (*out_edx), 0u, (*out_edx), &pnx_callee_edx);
                                                      if (iVar1 == 0) {
                                                        uVar3 = 0x100;
                                                      }
                                                      else {
                                                        iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, (*out_ecx)), param_1, 0x1037e9d0u, (*out_eax), 0u, 0u, 0u, (*out_edx), 0u, (*out_edx), &pnx_callee_edx);
                                                      if (iVar1 == 0) {
                                                        uVar3 = 0x400;
                                                      }
                                                      else {
                                                        iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, (*out_ecx)), param_1, 0x1037e9c8u, (*out_eax), 0u, 0u, 0u, (*out_edx), 0u, (*out_edx), &pnx_callee_edx);
                                                        if (iVar1 == 0) {
                                                          uVar3 = 0x200;
                                                        }
                                                        else {
                                                          iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, (*out_ecx)), param_1, 0x1037e9c4, (*out_eax), 0u, 0u, 0u, (*out_edx), 0u, (*out_edx), &pnx_callee_edx);
                                                          if (iVar1 == 0) {
                                                            uVar3 = 0x1000;
                                                          }
                                                          else {
                                                            iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, (*out_ecx)), param_1, 0x1037e9b8u, (*out_eax), 0u, 0u, 0u, (*out_edx), 0u, (*out_edx), &pnx_callee_edx);
                                                      if (iVar1 == 0) {
                                                        uVar3 = 0x2000;
                                                      }
                                                      else {
                                                        iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, (*out_ecx)), param_1, 0x1037e9b0u, (*out_eax), 0u, 0u, 0u, (*out_edx), 0u, (*out_edx), &pnx_callee_edx)
                                                        ;
                                                        if (iVar1 == 0) {
                                                          uVar3 = 0x4000;
                                                        }
                                                        else {
                                                          iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, (*out_ecx)), param_1, 0x1037e9a4u, (*out_eax), 0u, 0u, 0u, (*out_edx), 0u, (*out_edx), &pnx_callee_edx);
                                                      if (iVar1 == 0) {
                                                        uVar3 = 0x8000;
                                                      }
                                                      else {
                                                        iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, (*out_ecx)), param_1, 0x1037e998u, (*out_eax), 0u, 0u, 0u, (*out_edx), 0u, (*out_edx), &pnx_callee_edx);
                                                      if (iVar1 == 0) {
                                                        uVar3 = 0x10000;
                                                      }
                                                      else {
                                                        iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, (*out_ecx)), param_1, 0x1037e990u, (*out_eax), 0u, 0u, 0u, (*out_edx), 0u, (*out_edx), &pnx_callee_edx);
                                                        if (iVar1 == 0) {
                                                          uVar3 = 0x20000;
                                                        }
                                                        else {
                                                          iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, (*out_ecx)), param_1, 0x1037e984u, (*out_eax), 0u, 0u, 0u, (*out_edx), 0u, (*out_edx), &pnx_callee_edx);
                                                      if (iVar1 == 0) {
                                                        uVar3 = 0x40000;
                                                      }
                                                      else {
                                                        iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, (*out_ecx)), param_1, 0x1037e978u, (*out_eax), 0u, 0u, 0u, (*out_edx), 0u, (*out_edx), &pnx_callee_edx);
                                                        if (iVar1 == 0) {
                                                          uVar3 = 0x80000;
                                                        }
                                                        else {
                                                          iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, (*out_ecx)), param_1, 0x1037e96cu, (*out_eax), 0u, 0u, 0u, (*out_edx), 0u, (*out_edx), &pnx_callee_edx);
                                                      if (iVar1 == 0) {
                                                        uVar3 = 0x100000;
                                                      }
                                                      else {
                                                        iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, (*out_ecx)), param_1, 0x1037e960u, (*out_eax), 0u, 0u, 0u, (*out_edx), 0u, (*out_edx), &pnx_callee_edx);
                                                        if (iVar1 == 0) {
                                                          uVar3 = 0x200000;
                                                        }
                                                        else {
                                                          iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, (*out_ecx)), param_1, 0x1037e954u, (*out_eax), 0u, 0u, 0u, (*out_edx), 0u, (*out_edx), &pnx_callee_edx);
                                                      if (iVar1 == 0) {
                                                        uVar3 = 0x400000;
                                                      }
                                                      else {
                                                        iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, (*out_ecx)), param_1, 0x1037e948u, (*out_eax), 0u, 0u, 0u, (*out_edx), 0u, (*out_edx), &pnx_callee_edx);
                                                        if (iVar1 == 0) {
                                                          uVar3 = 0x800000;
                                                        }
                                                        else {
                                                          iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, (*out_ecx)), param_1, 0x1037e93cu, (*out_eax), 0u, 0u, 0u, (*out_edx), 0u, (*out_edx), &pnx_callee_edx);
                                                      if (iVar1 == 0) {
                                                        uVar3 = 0x1000000;
                                                      }
                                                      else {
                                                        iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, (*out_ecx)), param_1, 0x1037e92cu, (*out_eax), 0u, 0u, 0u, (*out_edx), 0u, (*out_edx), &pnx_callee_edx);
                                                      if (iVar1 == 0) {
                                                        uVar3 = 0x2000000;
                                                      }
                                                      else {
                                                        iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, (*out_ecx)), param_1, 0x1037e920u, (*out_eax), 0u, 0u, 0u, (*out_edx), 0u, (*out_edx), &pnx_callee_edx);
                                                      if (iVar1 == 0) {
                                                        uVar3 = 0x4000000;
                                                      }
                                                      else {
                                                        iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, (*out_ecx)), param_1, 0x1037e914u, (*out_eax), 0u, 0u, 0u, (*out_edx), 0u, (*out_edx), &pnx_callee_edx);
                                                      if (iVar1 == 0) {
                                                        uVar3 = 0x8000000;
                                                      }
                                                      else {
                                                        iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, (*out_ecx)), param_1, 0x1037e90cu, (*out_eax), 0u, 0u, 0u, (*out_edx), 0u, (*out_edx), &pnx_callee_edx);
                                                        if (iVar1 == 0) {
                                                          uVar3 = 0x10000000;
                                                        }
                                                        else {
                                                          iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, (*out_ecx)), param_1, 0x1037e900u, (*out_eax), 0u, 0u, 0u, (*out_edx), 0u, (*out_edx), &pnx_callee_edx);
                                                      if (iVar1 == 0) {
                                                        uVar3 = 0x20000000;
                                                      }
                                                      else {
                                                        iVar1 = free_strcmpi_10314060(XI_CAST(unsigned char *, (*out_ecx)), param_1, 0x1037e8f4u, (*out_eax), 0u, 0u, 0u, (*out_edx), 0u, (*out_edx), &pnx_callee_edx);
                                                      if (iVar1 != 0) {
                                                        *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
                                                      }
                                                      uVar3 = 0x40000000;
                                                      }
                                                      }
                                                      }
                                                      }
                                                      }
                                                      }
                                                      }
                                                      }
                                                      }
                                                      }
                                                      }
                                                      }
                                                      }
                                                      }
                                                      }
                                                      }
                                                      }
                                                      }
                                                      }
                                                      }
                                                      }
                                                      }
                                                      }
                                                      }
                                                      }
                                                      }
                                                      }
                                                      }
                                                      }
                                                      uVar2 = 0;
                                                      }
                                                      }
                                                      }
                                                      }
                                                      }
                                                      }
                                                      }
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      (CTsZoneMap_Render_shared_step(uVar2, uVar3), 0u);
      XI_GLOBAL(uint32_t, 0x10663190u) = (uint32_t)(0);
;
      *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
/* COW_LIFTED END */
}
